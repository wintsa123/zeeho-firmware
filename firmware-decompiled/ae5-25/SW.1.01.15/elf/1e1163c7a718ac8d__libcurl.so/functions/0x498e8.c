// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e30，使用字符串 "The requested document is not old enough"，并访问全局量 LAB_0004990c，根据条件分支处理。
// 名称：FUN_000498e8
// 地址：0x498e8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000498e8(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  if (param_2 == 0) {
    return 1;
  }
  iVar2 = *(int *)(param_1 + 900);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x388) == '\x02') {
      if (iVar2 <= param_2) {
        pcVar1 = "The requested document is not old enough";
        goto LAB_0004990c;
      }
    }
    else if (param_2 <= iVar2) {
      pcVar1 = "The requested document is not new enough";
LAB_0004990c:
      FUN_00020e30(param_1,pcVar1);
      *(byte *)(param_1 + 0xc68) = *(byte *)(param_1 + 0xc68) | 1;
      return 0;
    }
  }
  return 1;
}
