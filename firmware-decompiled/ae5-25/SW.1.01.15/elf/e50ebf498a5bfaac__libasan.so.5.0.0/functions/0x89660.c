// 功能：实现 getmntent_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_00088834，使用字符串 "getmntent_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getmntent_r
// 地址：0x89660
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getmntent_r(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *local_1c;

  local_1c = "getmntent_r";
  if (DAT_0015ea00 == '\0') {
    uVar3 = param_3;
    uVar4 = param_4;
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    iVar2 = (*DAT_0015b3e8)(param_1,param_2,param_3,param_4,uVar3,uVar4);
    iVar1 = 0;
    if (iVar2 != 0) {
      FUN_00088834(&local_1c,iVar2);
      return iVar2;
    }
  }
  else {
    iVar1 = (*DAT_0015b3e8)();
  }
  return iVar1;
}
