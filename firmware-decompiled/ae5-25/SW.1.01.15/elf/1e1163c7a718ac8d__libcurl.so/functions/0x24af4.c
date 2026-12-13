// 功能：功能未能确认；函数体调用了 FUN_00049440、FUN_0001d3c0。
// 名称：curl_easy_upkeep
// 地址：0x24af4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_easy_upkeep(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  if (param_1 == (int *)0x0) {
    return 0x2b;
  }
  if (*param_1 == -0x3f212453) {
    iVar2 = param_1[0x1d];
    uVar1 = 0;
    if (iVar2 != 0) {
      FUN_00049440(auStack_18);
      FUN_0001d3c0(param_1,iVar2 + 0x8c,auStack_18,&LAB_00024154_1);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x2b;
  }
  return uVar1;
}
