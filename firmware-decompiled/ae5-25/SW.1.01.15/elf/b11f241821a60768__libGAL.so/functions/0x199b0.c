// 功能：实现 gcoDUMP_Control：处理相关业务逻辑；调用 gcoDUMP_FrameEnd、gcoDUMP_FrameBegin、gcoOS_GetPos、gcoOS_SetPos、gcoOS_Write，操作全局量 DAT_000554fc，根据条件分支处理，读写参数对象字段。
// 名称：gcoDUMP_Control
// 地址：0x199b0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoDUMP_Control(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  DAT_000554fc = DAT_000554fc + 1;
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = 0;
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        gcoDUMP_FrameEnd();
        gcoDUMP_FrameBegin(param_1);
        iVar2 = *(int *)(param_1 + 4);
      }
      iVar1 = gcoOS_GetPos(0,iVar2,&local_20);
      if ((-1 < iVar1) && (iVar1 = gcoOS_SetPos(0,*(undefined4 *)(param_1 + 4)), -1 < iVar1)) {
        local_14 = *(int *)(param_1 + 0xc);
        local_18 = *(int *)(param_1 + 8);
        local_1c = 0x42446367;
        iVar1 = gcoOS_Write(0,*(undefined4 *)(param_1 + 4),0xc,&local_1c);
        if ((-1 < iVar1) &&
           (iVar1 = gcoOS_SetPos(0,*(undefined4 *)(param_1 + 4),local_20), -1 < iVar1)) {
          iVar1 = gcoOS_Close(0,*(undefined4 *)(param_1 + 4));
          if (-1 < iVar1) {
            *(undefined4 *)(param_1 + 4) = 0;
          }
        }
      }
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = 0;
    if ((iVar2 == 0) && (iVar1 = gcoOS_Open(0,param_2,0,param_1 + 4), -1 < iVar1)) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      local_1c = 0x42446367;
      local_18 = iVar2;
      local_14 = iVar2;
      iVar1 = gcoOS_Write(0,*(undefined4 *)(param_1 + 4),0xc,&local_1c);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_000554fc = DAT_000554fc + 1;
  return iVar1;
}
