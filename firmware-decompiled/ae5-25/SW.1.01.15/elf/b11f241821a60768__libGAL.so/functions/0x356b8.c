// 功能：实现 gcoOS_StackPush：设置、写入或发送数据；调用 FUN_00034d78、gcoOS_Print、ERROR，使用字符串 "ERROR(%s): Trace stack overflow."，根据条件分支处理，包含循环遍历。
// 名称：gcoOS_StackPush
// 地址：0x356b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_StackPush(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack0000002c;
  int local_4;

  local_4 = param_4;
  iVar1 = FUN_00034d78();
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x2008);
    if (0x7f < iVar3) {
      gcoOS_Print("ERROR(%s): Trace stack overflow.",param_2);
      return;
    }
    *(int *)(iVar1 + 0x2008) = iVar3 + 1;
    iVar4 = iVar1 + iVar3 * 0x40;
    *(undefined4 *)(iVar4 + 8) = param_1;
    *(undefined4 *)(iVar4 + 0xc) = param_2;
    *(undefined4 *)(iVar4 + 0x10) = param_3;
    *(int *)(iVar4 + 0x14) = local_4;
    if (local_4 != 0) {
      piVar5 = &local_4;
      piVar2 = (int *)(iVar1 + iVar3 * 0x40 + 0x14);
      do {
        piVar5 = piVar5 + 1;
        piVar2 = piVar2 + 1;
        *piVar2 = *piVar5;
      } while (piVar5 != &iStack0000002c);
    }
  }
  return;
}
