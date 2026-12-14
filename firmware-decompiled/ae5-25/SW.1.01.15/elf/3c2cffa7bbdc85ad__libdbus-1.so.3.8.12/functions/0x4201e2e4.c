// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202df80、FUN_4202da84、FUN_4202daec，使用字符串 " "，并访问全局量 DAT_420341cc，根据条件分支处理。
// 名称：FUN_4201e2e4
// 地址：0x4201e2e4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201e2e4(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) == 0) {
    return false;
  }
  iVar1 = FUN_4202df80(param_1,0);
  if ((((iVar1 == 0) || (iVar1 = FUN_4202da84(param_1,0,&DAT_420341cc), iVar1 != 0)) ||
      (iVar1 = FUN_4202da84(param_1,0,&DAT_420341d0,0), iVar1 != 0)) ||
     (((iVar1 = FUN_4202da84(param_1,0,".",0), iVar1 != 0 ||
       (iVar1 = FUN_4202daec(param_1,0,0), iVar1 != 0)) ||
      (iVar1 = FUN_4202da84(param_1,0,"\n",0), iVar1 != 0)))) {
    return false;
  }
  iVar1 = FUN_4202da84(param_1,0,&DAT_420341d4);
  return iVar1 == 0;
}
