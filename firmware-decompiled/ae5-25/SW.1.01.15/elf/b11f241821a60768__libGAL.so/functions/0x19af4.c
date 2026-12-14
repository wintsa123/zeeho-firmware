// 功能：实现 gcoDUMP_DumpData：输出日志或调试信息；调用 gcoOS_Write、gcoOS_DebugStatus2Name，操作全局量 DAT_000554fc，根据条件分支处理，读写参数对象字段。
// 名称：gcoDUMP_DumpData
// 地址：0x19af4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoDUMP_DumpData(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;

  if ((param_4 == 0) || (param_5 == 0)) {
    iVar1 = -1;
    DAT_000554fc = DAT_000554fc + 2;
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      DAT_000554fc = DAT_000554fc + 2;
      return 0;
    }
    DAT_000554fc = DAT_000554fc + 1;
    local_24 = param_2;
    local_20 = param_4;
    uStack_1c = param_3;
    iVar1 = gcoOS_Write(0,*(int *)(param_1 + 4),0xc,&local_24);
    if ((-1 < iVar1) &&
       (iVar1 = gcoOS_Write(0,*(undefined4 *)(param_1 + 4),param_4,param_5), -1 < iVar1)) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_4 + 0xc;
      *(int *)(param_1 + 8) = param_4 + 0xc + *(int *)(param_1 + 8);
    }
    gcoOS_DebugStatus2Name(iVar1);
    DAT_000554fc = DAT_000554fc + 1;
  }
  return iVar1;
}
