// 功能：清除 refs_write。
// 名称：clear_refs_write
// 地址：0xc04c2c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clear_refs_write(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 in_cr7;
  undefined4 in_cr8;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_45 [13];
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  uint uStack_20;
  int *piStack_1c;

  __memzero(auStack_45,0xd);
  if (0xb < param_3) {
    param_3 = 0xc;
  }
  uVar7 = *(uint *)(((uint)&iStack_50 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    uVar7 = arm_copy_from_user(auStack_45,param_2,param_3);
  }
  else {
    uVar7 = param_3;
  }
  if (uVar7 == 0) {
    uVar2 = strim(auStack_45);
    uVar3 = kstrtoint(uVar2,10,&iStack_50);
    if (-1 < (int)uVar3) {
      if (iStack_50 - 1U < 5) {
        iVar4 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
        if (iVar4 == 0) {
          uVar3 = 0xfffffffd;
        }
        else {
          piVar5 = (int *)get_task_mm();
          if (piVar5 != (int *)0x0) {
            piStack_1c = &iStack_4c;
            piVar8 = piVar5 + 0xe;
            uStack_38 = 0xc04c2ae5;
            iStack_4c = iStack_50;
            uStack_28 = 0xc04c2801;
            uStack_34 = uVar7;
            uStack_30 = uVar7;
            uStack_2c = uVar7;
            piStack_24 = piVar5;
            uStack_20 = uVar7;
            if (iStack_50 == 5) {
              iVar6 = down_write_killable(piVar8);
              uVar7 = 0xfffffffc;
              if (iVar6 == 0) {
                piVar5[0x13] = piVar5[0x51] + piVar5[0x52] + piVar5[0x54];
                up_write(piVar8);
                uVar7 = param_3;
              }
            }
            else {
              down_read();
              if (iStack_50 == 4) {
                for (iVar6 = *piVar5; iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
                }
              }
              walk_page_range(0,piVar5[8],&uStack_38);
              DataSynchronizationBarrier(6);
              coprocessor_moveto(0xf,0,2,(uint)*(byte *)(piVar5 + 0x58),in_cr8,in_cr7);
              DataSynchronizationBarrier(7);
              up_read(piVar8);
              uVar7 = param_3;
            }
            mmput(piVar5);
            param_3 = uVar7;
          }
          piVar5 = (int *)(iVar4 + 8);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar6 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar6 + -1;
          uVar3 = param_3;
          if (iVar6 + -1 == 0) {
            __put_task_struct(iVar4);
          }
        }
      }
      else {
        uVar3 = 0xffffffea;
      }
    }
  }
  else {
    uVar3 = 0xfffffff2;
    __memzero(auStack_45 + (param_3 - uVar7),uVar7);
  }
  return uVar3;
}
