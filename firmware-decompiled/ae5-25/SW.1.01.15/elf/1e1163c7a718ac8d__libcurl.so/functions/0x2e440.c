// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000495b4、thunk_FUN_00023ad8、FUN_0002e3c0，使用字符串 "Expect"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e440
// 地址：0x2e440
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0002e440(int param_1,byte *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;

  *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0x7f;
  uVar3 = *(byte *)(param_1 + 0xb99) & 1;
  if ((((*(byte *)(param_1 + 0xb99) & 1) == 0) && (*(char *)(param_1 + 0xb95) != '\n')) &&
     (*param_2 != 10)) {
    if (0x13 < *param_2 || *(char *)(param_1 + 0xb94) == '\x01') {
      return 0;
    }
    iVar2 = FUN_000495b4(param_1,"Expect",6);
    if (iVar2 == 0) {
      uVar3 = thunk_FUN_00023ad8(param_3,"Expect: 100-continue\r\n",0x16);
      if (uVar3 == 0) {
        *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 0x80;
      }
    }
    else {
      cVar1 = FUN_0002e3c0(iVar2,"Expect:",7,"100-continue",0xc);
      *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0x7f | cVar1 << 7;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
