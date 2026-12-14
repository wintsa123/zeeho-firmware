// 功能：实现 gcoDUMP_FrameBegin：处理相关业务逻辑；调用 gcoOS_GetPos、gcoOS_Write、gcoOS_DebugStatus2Name，操作全局量 DAT_000554fc，根据条件分支处理，读写参数对象字段。
// 名称：gcoDUMP_FrameBegin
// 地址：0x19898
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoDUMP_FrameBegin(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  int local_18;
  int iStack_14;

  if ((*(int *)(param_1 + 4) == 0) || (iVar2 = *(int *)(param_1 + 0x10), iVar2 != 0)) {
    DAT_000554fc = DAT_000554fc + 2;
    return 0;
  }
  DAT_000554fc = DAT_000554fc + 1;
  iVar1 = gcoOS_GetPos(0,*(int *)(param_1 + 4),param_1 + 0x10);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    local_1c = 0x206d7266;
    local_18 = iVar2;
    iStack_14 = iVar2;
    iVar1 = gcoOS_Write(0,*(undefined4 *)(param_1 + 4),0xc,&local_1c);
    if (-1 < iVar1) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0xc;
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_000554fc = DAT_000554fc + 1;
  return iVar1;
}
