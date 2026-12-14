// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080db4、FUN_00097188、FUN_0008a950、FUN_0008b6e8，使用字符串 "%s: bad block %u in file \'%s\' "，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000455d4
// 地址：0x455d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000455d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    FUN_00080db4(3,param_2,param_1 << 10,0,0,param_2,param_3);
    iVar2 = FUN_00097188(3,param_2,0x400);
    iVar1 = DAT_000d9a80;
    if (iVar2 == 0x400) {
      return;
    }
    FUN_0008a950("%s: bad block %u in file \'%s\'\n","read error",param_1,DAT_000d9a80 + 0x1510);
    *(undefined4 *)(iVar1 + 8) = 1;
  }
  FUN_0008b6e8(param_2,0,0x400);
  return;
}
