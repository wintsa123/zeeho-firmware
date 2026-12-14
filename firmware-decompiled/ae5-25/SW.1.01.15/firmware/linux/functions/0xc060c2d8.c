// 功能：输出 HID 设备报告描述符：按十六进制打印原始描述符，再用 hid_dump_device 列出字段并解析 usage。
// 名称：hid_debug_rdesc_show
// 地址：0xc060c2d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_debug_rdesc_show(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piStack_3c;

  piVar10 = *(int **)(param_1 + 0x48);
  iVar8 = piVar10[2];
  iVar4 = piVar10[3];
  if (iVar8 == 0) {
    iVar8 = *piVar10;
    iVar4 = piVar10[1];
  }
  if (iVar4 != 0) {
    puVar6 = (undefined1 *)(iVar8 + -1);
    do {
      puVar6 = puVar6 + 1;
      seq_printf(param_1,"%02x ",*puVar6);
    } while (puVar6 != (undefined1 *)(iVar8 + iVar4 + -1));
  }
  seq_printf(param_1,"\n\n");
  iVar4 = down_interruptible(piVar10 + 0x31e);
  if (iVar4 != 0) {
    return 0;
  }
  hid_dump_device(piVar10,param_1);
  seq_printf(param_1,"\n");
  piStack_3c = piVar10 + 0xf;
  do {
    for (piVar7 = (int *)*piStack_3c; piStack_3c != piVar7; piVar7 = (int *)*piVar7) {
      uVar2 = piVar7[0x104];
      if (uVar2 != 0) {
        piVar12 = piVar7 + 3;
        uVar11 = 0;
        do {
          piVar12 = piVar12 + 1;
          iVar4 = *piVar12;
          uVar9 = 0;
          if (*(int *)(iVar4 + 0x10) != 0) {
            do {
              iVar8 = *(int *)(iVar4 + 0xc) + uVar9 * 0x14;
              hid_resolv_usage(*(undefined4 *)(*(int *)(iVar4 + 0xc) + uVar9 * 0x14),param_1);
              seq_printf(param_1," ---> ");
              bVar1 = *(byte *)(iVar8 + 0xe);
              puVar3 = (undefined2 *)(&PTR_DAT_c06f619c)[bVar1];
              if (puVar3 == (undefined2 *)0x0) {
                puVar3 = &DAT_c0748b44;
              }
              if ((&PTR_DAT_c06f621c)[bVar1] == (undefined *)0x0) {
                puVar5 = &DAT_c0748b44;
              }
              else {
                puVar5 = *(undefined2 **)
                          ((&PTR_DAT_c06f621c)[bVar1] + (uint)*(ushort *)(iVar8 + 0xc) * 4);
                if (puVar5 == (undefined2 *)0x0) {
                  puVar5 = &DAT_c0748b44;
                }
              }
              seq_printf(param_1,"%s.%s",puVar3,puVar5);
              seq_printf(param_1,"\n");
              iVar4 = *piVar12;
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(iVar4 + 0x10));
            uVar2 = piVar7[0x104];
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar2);
      }
    }
    piStack_3c = piStack_3c + 0x103;
  } while (piVar10 + 0x215 != piStack_3c);
  up(piVar10 + 0x31e);
  return 0;
}
