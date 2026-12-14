// 功能：初始化文件日志写入器：校验文件路径与传入 FILE 参数恰有一个有效，分配 8 字节状态，按路径 fopen 并记录是否拥有文件句柄，设置 vtable
// 名称：FUN_0057876a
// 地址：0x57876a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0057876a(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if ((param_4 != 0) == (param_3 == 0)) {
    piVar2 = (int *)aws_mem_calloc(param_2,1,8);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      *piVar2 = 0;
      *(undefined1 *)(piVar2 + 1) = 0;
      if (param_3 == 0) {
        *piVar2 = param_4;
      }
      else {
        iVar3 = aws_fopen(param_3,&DAT_00646844);
        *piVar2 = iVar3;
        if (*piVar2 == 0) {
          aws_mem_release(param_2,piVar2);
          return 0xffffffff;
        }
        *(undefined1 *)(piVar2 + 1) = 1;
      }
      *param_1 = &DAT_0068820c;
      param_1[1] = param_2;
      param_1[2] = piVar2;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_005786b8(0x22);
  }
  return uVar1;
}
