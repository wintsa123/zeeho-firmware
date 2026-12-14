// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008a950，使用字符串 "%*s%*s"，并访问全局量 DAT_000a750b。
// 名称：FUN_00048ba4
// 地址：0x48ba4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00048ba4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_2;
  iVar1 = FUN_0008b934();
  uVar2 = param_2 - iVar1;
  FUN_0008a950("%*s%*s",iVar1 + (uVar2 >> 1),param_1,(uVar2 & 1) + (uVar2 >> 1) + param_3,
               &DAT_000a750b,iVar3);
  return;
}
