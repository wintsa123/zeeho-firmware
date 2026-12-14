// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c91e、FUN_0008a560、FUN_000672ec、FUN_00090300，使用字符串 "%s%s\r "，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_000673ec
// 地址：0x673ec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000673ec(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 != 0) {
    if (param_2 == (undefined1 *)0x0) {
      param_2 = &DAT_000a750b;
    }
    FUN_0009c91e(param_3,"%s%s\r\n",param_1,param_2,param_4);
    if (DAT_000d9a98 << 0x1d < 0) {
      FUN_0009c91e(&DAT_000d9000,"--> %s%s\n\n",param_1,param_2);
    }
    FUN_0008a560(param_3);
  }
  iVar1 = DAT_000d9a80;
  *(undefined1 *)(DAT_000d9a80 + 0x73) = 0;
  do {
    do {
      FUN_000672ec(param_3,&DAT_000b27cc);
    } while (9 < *(byte *)(iVar1 + 0x70) - 0x30);
  } while (*(char *)(iVar1 + 0x73) != ' ');
  *(undefined1 *)(iVar1 + 0x73) = 0;
  FUN_00090300(iVar1 + 0x70);
  *(undefined1 *)(iVar1 + 0x73) = 0x20;
  return;
}
