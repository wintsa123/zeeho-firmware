// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_00053a04、FUN_0004f0ac、FUN_00060f94、FUN_00057604，使用字符串 "P2P: Disable P2P since removing the managemen…"，并访问全局量 LAB_0005259e，根据条件分支处理。
// 名称：FUN_00052558
// 地址：0x52558
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052558(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(*param_1 + 100);
  if ((piVar2 == param_1) && (*(int *)(*param_1 + 0x60) != 0)) {
    FUN_00020a34(param_1,2,
                 "P2P: Disable P2P since removing the management interface is being removed");
    piVar2 = (int *)*piVar2;
    iVar3 = *piVar2;
    FUN_00053a04(piVar2[0x19]);
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      if (*(int *)(iVar3 + 0xb4c) == 0) {
        do {
          iVar1 = *piVar2;
          while( true ) {
            if (iVar1 == 0) goto LAB_0005259e;
            if ((iVar3 != iVar1) && (*(int *)(iVar1 + 0xb4c) != 0)) break;
            iVar1 = *(int *)(iVar1 + 0x18);
          }
          FUN_0004f0ac();
        } while( true );
      }
    }
LAB_0005259e:
    for (iVar3 = *piVar2; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      if (*(int *)(iVar3 + 0xa74) != 0) {
        FUN_00060f94(*(undefined4 *)(iVar3 + 0xb50));
        *(undefined4 *)(iVar3 + 0xb50) = 0;
        *(undefined4 *)(iVar3 + 0xa78) = 0;
        *(undefined4 *)(iVar3 + 0xa7c) = 0;
        *(undefined4 *)(iVar3 + 0xa80) = 0;
        *(undefined4 *)(iVar3 + 0xce0) = 0;
      }
    }
    FUN_00057604(piVar2[0x18]);
    piVar2[0x18] = 0;
    piVar2[0x19] = 0;
  }
  return;
}
