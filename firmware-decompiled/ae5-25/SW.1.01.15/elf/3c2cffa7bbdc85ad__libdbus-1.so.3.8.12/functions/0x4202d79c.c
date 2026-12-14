// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_4202fe48、FUN_4202d678、vsprintf，根据条件分支处理，返回处理结果。
// 名称：FUN_4202d79c
// 地址：0x4202d79c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d79c(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4202fe48(param_2,param_3);
  if ((iVar1 < 0) || (iVar2 = FUN_4202d678(param_1,iVar1), iVar2 == 0)) {
    return 0;
  }
  vsprintf((char *)((param_1[1] - iVar1) + *param_1),param_2,param_3);
  return 1;
}
