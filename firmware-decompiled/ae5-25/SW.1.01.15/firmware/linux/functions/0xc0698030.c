// 功能：功能未能确认；可见对 printk、__local_bh_enable_ip 的调用。
// 名称：inet6_register_protosw
// 地址：0xc0698030
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
inet6_register_protosw(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uStack_10;

  sVar1 = *(short *)((int)param_1 + 10);
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uVar4 = (uint)*(ushort *)(param_1 + 2);
  uStack_10 = param_4;
  if (uVar4 < 0xb) {
    piVar6 = (int *)(&DAT_c084ead8 + uVar4 * 8);
    for (piVar2 = *(int **)(&DAT_c084ead8 + uVar4 * 8); (int *)(&DAT_c084ead8 + uVar4 * 8) != piVar2
        ; piVar2 = (int *)*piVar2) {
      if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1e) < 0) {
        if (*(short *)((int)piVar2 + 10) == sVar1) {
          if (piVar2 != (int *)0x0) {
            uVar5 = 0xffffffff;
            printk(&DAT_c0789e80);
            goto LAB_c0698084;
          }
          break;
        }
        piVar6 = piVar2;
      }
    }
    iVar3 = *piVar6;
    *param_1 = iVar3;
    param_1[1] = (int)piVar6;
    uVar5 = 0;
    *piVar6 = (int)param_1;
    *(int **)(iVar3 + 4) = param_1;
  }
  else {
    uVar5 = 0xffffffea;
    printk(&DAT_c0789e40,uVar4);
  }
LAB_c0698084:
  __local_bh_enable_ip(0xc0698084,0x200);
  return uVar5;
}
