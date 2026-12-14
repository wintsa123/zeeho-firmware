// 功能：实现 getmntent：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_00088834，使用字符串 "getmntent"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getmntent
// 地址：0x895f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getmntent(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *local_c;

  local_c = "getmntent";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    iVar2 = (*DAT_0015b3e4)(param_1);
    iVar1 = 0;
    if (iVar2 != 0) {
      FUN_00088834(&local_c,iVar2);
      return iVar2;
    }
  }
  else {
    iVar1 = (*DAT_0015b3e4)();
  }
  return iVar1;
}
