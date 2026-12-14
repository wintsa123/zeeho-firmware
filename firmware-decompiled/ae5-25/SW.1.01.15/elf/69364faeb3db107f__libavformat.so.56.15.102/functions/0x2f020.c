// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、avio_feof、avio_skip，操作全局量 LAB_0002f036，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002f020
// 地址：0x2f020
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002f020(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = 0;
  do {
    cVar1 = avio_r8(param_1);
    if (cVar1 == '\0') goto LAB_0002f036;
    if (iVar3 < param_3 + -1) {
      *(char *)(param_2 + iVar3) = cVar1;
      iVar3 = iVar3 + 1;
    }
  } while (cVar1 != '\n' && cVar1 != '\r');
  if ((cVar1 == '\r') && (iVar2 = avio_r8(param_1), iVar2 != 10)) {
    uVar4 = avio_feof(param_1);
    if ((int)uVar4 == 0) {
      avio_skip(param_1,(int)((ulonglong)uVar4 >> 0x20),0xffffffff,0xffffffff,param_4);
    }
  }
LAB_0002f036:
  *(undefined1 *)(param_2 + iVar3) = 0;
  return iVar3;
}
