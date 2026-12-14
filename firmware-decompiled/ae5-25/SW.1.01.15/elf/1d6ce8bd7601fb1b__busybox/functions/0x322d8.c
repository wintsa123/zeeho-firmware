// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_0001eee0、FUN_0008a950，使用字符串 "%s\t%s "，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_000322d8
// 地址：0x322d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000322d8(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  if (DAT_000d9228 != 0) {
    uVar2 = DAT_000d9228 - 1U >> 10;
    bVar3 = CARRY4(param_1,uVar2);
    param_1 = param_1 + uVar2;
    param_2 = param_2 + (uint)bVar3;
  }
  uVar1 = FUN_0001eee0(param_1,param_2,0x200);
  FUN_0008a950("%s\t%s\n",uVar1,param_3);
  return;
}
