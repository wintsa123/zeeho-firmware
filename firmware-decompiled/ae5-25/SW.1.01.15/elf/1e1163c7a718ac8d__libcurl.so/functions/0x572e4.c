// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e30、memcmp、FUN_00020dc4、FUN_0003bd48，使用字符串 "ALPN: server did not agree on a protocol. Use…"，并访问全局量 DAT_00076d40，根据条件分支处理。
// 名称：FUN_000572e4
// 地址：0x572e4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000572e4(undefined4 *param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = param_1[3];
  if (((int)((uint)*(byte *)(iVar1 + 0x1b0) << 0x1c) < 0) &&
     ((undefined *)*param_1 == &DAT_00076d40)) {
    puVar2 = (undefined1 *)(iVar1 + 0x312);
  }
  else {
    puVar2 = (undefined1 *)(iVar1 + 0x311);
  }
  if (param_3 == (void *)0x0 || param_4 == 0) {
    *puVar2 = 0;
    FUN_00020e30(param_2,"ALPN: server did not agree on a protocol. Uses default.");
    goto LAB_00057336;
  }
  if (param_4 == 8) {
    iVar1 = memcmp("http/1.1",param_3,8);
    if (iVar1 == 0) {
      *puVar2 = 2;
    }
    else {
      iVar1 = memcmp("http/1.0",param_3,8);
      if (iVar1 != 0) goto LAB_00057322;
      *puVar2 = 1;
    }
    FUN_00020e30(param_2,"ALPN: server accepted %.*s",8,param_3);
  }
  else {
LAB_00057322:
    *puVar2 = 0;
    FUN_00020dc4(param_2,"unsupported ALPN protocol: \'%.*s\'",param_4,param_3);
  }
LAB_00057336:
  if ((undefined *)*param_1 != &DAT_00076d40) {
    FUN_0003bd48(param_2,0xffffffff);
  }
  return 0;
}
