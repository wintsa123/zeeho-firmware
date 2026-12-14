// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0006c5f4、FUN_0006c4e4，使用字符串 "tcp"，并访问全局量 PTR_DAT_000a4444，根据条件分支处理。
// 名称：FUN_0006c680
// 地址：0x6c680
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0006c680(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  int local_54;

  FUN_0008b6e8(auStack_5c,0,0x54);
  iVar1 = FUN_0006c5f4(auStack_5c,param_1);
  if (iVar1 == 0) {
    FUN_0006c4e4(auStack_5c,(&PTR_DAT_000a4444)[local_54],"tcp",local_58);
  }
  return iVar1 != 0;
}
