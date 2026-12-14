// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e30、FUN_000498e8、FUN_0001e740、FUN_00020dc4，使用字符串 "Ignoring the response-body"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003024c
// 地址：0x3024c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003024c(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;

  if (*(int *)(param_1 + 0x100) != 0) {
    iVar2 = (uint)*(byte *)(param_2 + 0x1b0) << 0x19;
    if (iVar2 < 0) {
      *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffe;
      *param_3 = 1;
      return 0;
    }
    bVar3 = *(byte *)(param_1 + 0x116) | 8;
    *(byte *)(param_1 + 0x116) = bVar3;
    FUN_00020e30(param_1,"Ignoring the response-body",iVar2,bVar3,param_4);
  }
  if (((*(int *)(param_1 + 0xa88) == 0 && *(int *)(param_1 + 0xa8c) == 0) ||
      ((int)((uint)*(byte *)(param_1 + 0x116) << 0x1e) < 0)) ||
     ((*(byte *)(param_1 + 0x116) & 8) != 0 || *(char *)(param_1 + 0xb96) != '\0')) {
    if (((*(char *)(param_1 + 0x388) == '\0') || (*(int *)(param_1 + 0xa80) != 0)) ||
       (iVar2 = FUN_000498e8(param_1,*(undefined4 *)(param_1 + 0xf4)), iVar2 != 0)) {
      uVar1 = 0;
    }
    else {
      *param_3 = 1;
      *(undefined4 *)(param_1 + 0xba8) = 0x130;
      FUN_00020e30(param_1,"Simulate an HTTP 304 response");
      FUN_0001e740(param_2,2);
      uVar1 = 0;
    }
  }
  else if (*(int *)(param_1 + 0xa8c) == *(int *)(param_1 + 0x84) &&
           *(int *)(param_1 + 0xa88) == *(int *)(param_1 + 0x80)) {
    FUN_00020e30(param_1,"The entire document is already downloaded",*(int *)(param_1 + 0x80),
                 *(int *)(param_1 + 0x84),param_4);
    FUN_0001e740(param_2,2);
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffe;
    *param_3 = 1;
    uVar1 = 0;
  }
  else {
    FUN_00020dc4(param_1,"HTTP server doesn\'t seem to support byte ranges. Cannot resume.");
    uVar1 = 0x21;
  }
  return uVar1;
}
