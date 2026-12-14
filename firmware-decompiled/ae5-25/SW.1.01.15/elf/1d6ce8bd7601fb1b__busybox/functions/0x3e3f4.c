// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001efac、FUN_00090cf6、FUN_0008ff60、FUN_0003d810，操作全局量 DAT_000ac240，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e3f4
// 地址：0x3e3f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003e3f4(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined1 auStack_90 [6];
  byte local_8a;
  byte local_88;
  undefined1 auStack_80 [116];

  pcVar1 = (char *)(param_2 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 != '\0') {
      FUN_0001efac(auStack_80);
      FUN_00090cf6(auStack_80,&DAT_000ac240);
      FUN_00090cf6(auStack_80,param_2,8);
      FUN_0008ff60(auStack_80,auStack_90);
      local_8a = local_8a & 0xf | 0x30;
      local_88 = local_88 & 0x3f | 0x80;
      FUN_0003d810(param_1,auStack_90,2);
      return;
    }
  } while (pcVar1 != (char *)(param_2 + 7));
  return;
}
