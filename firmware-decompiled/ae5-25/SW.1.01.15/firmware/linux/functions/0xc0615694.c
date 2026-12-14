// 功能：向 accessory 批量 OUT 端点写入数据：仅允许已打开设备，按 16KB 分块取空闲 request、copy_from_user 到 request 缓冲、usb_ep_queue 提交，并等待完成/管理队列。
// 名称：acc_write
// 地址：0xc0615694
// 组件：Linux
// 反编译器：Ghidra 12.2

uint acc_write(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  byte bVar16;
  uint in_cpsr;
  undefined1 auStack_48 [4];
  int iStack_44;
  undefined1 auStack_3c [24];

  iVar9 = *(int *)(param_1 + 0x78);
  printk(&DAT_c0778a08,param_3);
  if ((*(byte *)(iVar9 + 0x78) & 3) == 1) {
    for (uVar11 = param_3; uVar11 != 0; uVar11 = uVar11 - uVar10) {
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0x78) << 0x1f)) {
        printk(&DAT_c0778a1c);
        uVar3 = 0xfffffffb;
        goto LAB_c06157e4;
      }
      iStack_44 = iVar9 + 0x68c;
      disableIRQinterrupts();
      if (iStack_44 == *(int *)(iVar9 + 0x68c)) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar6 = *(int **)(iVar9 + 0x68c);
        piVar8 = piVar6 + -9;
        iVar2 = *piVar6;
        piVar5 = (int *)piVar6[1];
        *(int **)(iVar2 + 4) = piVar5;
        *piVar5 = iVar2;
        *piVar6 = 0x100;
        piVar6[1] = 0x200;
      }
      uVar10 = in_cpsr & 0xffffff00;
      bVar16 = (in_cpsr >> 0x1b & 1) != 0;
      cVar15 = '\0';
      if (piVar8 == (int *)0x0) {
        cVar14 = (*(byte *)(iVar9 + 0x78) & 2) != 0;
        if ((int)((uint)*(byte *)(iVar9 + 0x78) << 0x1f) < 0) {
          init_wait_entry(auStack_3c);
          while( true ) {
            cVar13 = '\0';
            cVar12 = '\0';
            uVar3 = prepare_to_wait_event(iVar9 + 0x69c,auStack_3c,1);
            bVar1 = cVar12 << 4 | cVar13 << 3 | cVar14 << 2 | cVar15 << 1 | bVar16;
            disableIRQinterrupts();
            if (iStack_44 == *(int *)(iVar9 + 0x68c)) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar6 = *(int **)(iVar9 + 0x68c);
              piVar8 = piVar6 + -9;
              iVar2 = *piVar6;
              piVar5 = (int *)piVar6[1];
              *(int **)(iVar2 + 4) = piVar5;
              *piVar5 = iVar2;
              *piVar6 = 0x100;
              piVar6[1] = 0x200;
            }
            in_cpsr = uVar10 & 0xffffff00;
            bVar16 = (uVar10 >> 0x1b & 1) != 0;
            cVar15 = (uVar10 >> 0x1c & 1) != 0;
            if ((piVar8 != (int *)0x0) ||
               (cVar14 = (*(byte *)(iVar9 + 0x78) & 2) != 0,
               -1 < (int)((uint)*(byte *)(iVar9 + 0x78) << 0x1f))) break;
            if (uVar3 != 0) goto LAB_c06157e4;
            schedule((uint)bVar1 << 0x1b);
            uVar10 = in_cpsr;
          }
          finish_wait(iVar9 + 0x69c,auStack_3c);
          if (piVar8 != (int *)0x0) goto LAB_c06157a0;
        }
        uVar3 = 0;
        goto LAB_c06157e4;
      }
      in_cpsr = uVar10;
LAB_c06157a0:
      uVar3 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
      uVar10 = uVar11;
      if (0x3fff < uVar11) {
        uVar10 = 0x4000;
      }
      iVar2 = *piVar8;
      if (!CARRY4(param_2,uVar10) && param_2 + uVar10 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        uVar4 = uVar10;
LAB_c06157d2:
        uVar3 = 0xfffffff2;
        __memzero(iVar2 + (uVar10 - uVar4));
LAB_c061581e:
        disableIRQinterrupts();
        puVar7 = *(undefined4 **)(iVar9 + 0x690);
        *(int **)(iVar9 + 0x690) = piVar8 + 9;
        piVar8[9] = iStack_44;
        piVar8[10] = (int)puVar7;
        *puVar7 = piVar8 + 9;
        goto LAB_c06157e4;
      }
      uVar4 = arm_copy_from_user(iVar2,param_2,uVar10);
      if (uVar4 != 0) goto LAB_c06157d2;
      piVar8[1] = uVar10;
      iVar2 = usb_ep_queue(*(undefined4 *)(iVar9 + 0x70),piVar8,0x24000c0);
      if (iVar2 < 0) {
        uVar3 = 0xfffffffb;
        printk(&DAT_c0778a34);
        goto LAB_c061581e;
      }
      param_2 = param_2 + uVar10;
    }
    uVar3 = param_3;
LAB_c06157e4:
    printk(&DAT_c0778a50,uVar3);
  }
  else {
    uVar3 = 0xffffffed;
  }
  return uVar3;
}
