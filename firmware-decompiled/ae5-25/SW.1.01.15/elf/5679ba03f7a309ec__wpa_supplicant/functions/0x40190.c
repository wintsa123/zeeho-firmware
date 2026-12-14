// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004677c、FUN_00020a34、FUN_00046758、FUN_00046020、FUN_00045b44，使用字符串 "WPA: Unsupported Group Cipher %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040190
// 地址：0x40190
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00040190(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
            int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  piVar4 = param_1;
  uVar2 = param_2;
  iVar5 = param_3;
  iVar1 = FUN_0004677c(param_2);
  *param_6 = iVar1;
  if (iVar1 == 0) {
    FUN_00020a34(*(undefined4 *)(*param_1 + 4),4,"WPA: Unsupported Group Cipher %d",param_2,piVar4,
                 uVar2,iVar5);
  }
  else {
    uVar2 = FUN_00046758(param_2);
    *param_5 = uVar2;
    iVar1 = FUN_00046020(param_2);
    if ((iVar1 == param_3) && (iVar1 <= param_4)) {
      return 0;
    }
    uVar3 = *(undefined4 *)(*param_1 + 4);
    uVar2 = FUN_00045b44(param_2);
    FUN_00020a34(uVar3,4,"WPA: Unsupported %s Group Cipher key length %d (%d)",uVar2,param_3,param_4
                 ,iVar5);
  }
  return 0xffffffff;
}
