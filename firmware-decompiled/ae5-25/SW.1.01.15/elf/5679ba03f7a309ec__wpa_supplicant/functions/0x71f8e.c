// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c904、FUN_0001e032、FUN_0001c97e、FUN_0001c9da、FUN_0001e05c，使用字符串 "key_mgmt"，并访问全局量 LAB_001204de_1，根据条件分支处理。
// 名称：FUN_00071f8e
// 地址：0x71f8e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00071f8e(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar2 = FUN_0001c904(*(undefined4 *)(param_1 + 0xcc));
  if (iVar2 != 0) {
    FUN_0001e032(param_1,iVar2);
    FUN_0001c97e(iVar2);
    *(undefined4 *)(iVar2 + 0x2c0) = 1;
    iVar3 = FUN_0001c9da(iVar2,"key_mgmt",&LAB_001204de_1,0);
    if ((-1 < iVar3) && (iVar3 = FUN_0001c9da(iVar2,"eap",&DAT_0011f5d5,0), -1 < iVar3)) {
      pcVar4 = "\"WFA-SimpleConfig-Enrollee-1-0\"";
      if (param_2 != 0) {
        pcVar4 = "\"WFA-SimpleConfig-Registrar-1-0\"";
      }
      iVar3 = FUN_0001c9da(iVar2,"identity",pcVar4);
      if (-1 < iVar3) {
        if (param_3 == (undefined4 *)0x0) {
          return iVar2;
        }
        *(undefined4 *)(iVar2 + 0x18) = *param_3;
        uVar1 = *(undefined2 *)(param_3 + 1);
        *(undefined4 *)(iVar2 + 0x30) = 1;
        *(undefined2 *)(iVar2 + 0x1c) = uVar1;
        return iVar2;
      }
    }
    FUN_0001e05c(param_1,iVar2);
    FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(iVar2 + 8));
  }
  return 0;
}
