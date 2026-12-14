// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019d2c、FUN_00019d10、FUN_000194b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021d00
// 地址：0x21d00
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00021d00(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_20;
  undefined4 auStack_1c [2];

  iVar1 = (**(code **)(*param_1 + 0x10))(param_2,param_3);
  if ((iVar1 == 0) && ((int)((uint)*(ushort *)(*param_1 + 0x22) << 0x1f) < 0)) {
    pcVar2 = (char *)FUN_00019d2c(param_3);
    if (*pcVar2 == '=' || *pcVar2 == '\0') {
      FUN_00019d10(param_3,0,0,0);
    }
    else {
      iVar1 = FUN_000194b4(pcVar2,&local_20,auStack_1c);
      if (iVar1 == 0) {
        FUN_00019d10(param_3,local_20,auStack_1c[0],curl_free);
      }
    }
  }
  return iVar1;
}
