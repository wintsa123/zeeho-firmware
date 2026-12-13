// 功能：功能未能确认；函数体调用了 FUN_001d3022、FUN_001d3412。
// 名称：FUN_001cffaa
// 地址：0x1cffaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001cffaa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  uint local_c;

  iVar1 = FUN_001d3022(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_001d3412(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      local_c = 2;
    }
    else {
      local_c = 3;
    }
    iVar1 = FUN_001d342c(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 1) {
      local_c = local_c | 4;
    }
    pcVar2 = (char *)FUN_001ceb40(param_1 + 0xc,param_2,&DAT_0025205c,local_c,param_4);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      if (pcVar2 == (char *)0x0) {
        FUN_001d1cd8(*(undefined4 *)(param_1 + 4),10,*(undefined4 *)(param_1 + 0x18),0);
      }
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = pcVar2 + -1;
    }
  }
  else {
    pcVar2 = (char *)FUN_001ceb40(param_1 + 0xc,param_2,&DAT_002520a0,2,param_4);
    if (pcVar2 == (char *)0x0) {
      FUN_001d1cd8(*(undefined4 *)(param_1 + 4),0xb,*(undefined4 *)(param_1 + 0x18),0);
    }
  }
  return pcVar2;
}
