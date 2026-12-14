// 功能：实现 gcfDumpApi：输出日志或调试信息；调用 gcoOS_PrintStrVSafe、gcoOS_Print，操作全局量 DAT_00055500，根据条件分支处理，返回处理结果。
// 名称：gcfDumpApi
// 地址：0x19cc4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcfDumpApi(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_128;
  undefined4 *local_124;
  undefined1 auStack_120 [260];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_128 = 0;
  if (DAT_00055500 != 0) {
    local_124 = &uStack_c;
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    gcoOS_PrintStrVSafe(auStack_120,0x100,&local_128,param_1,local_124);
    gcoOS_Print(auStack_120);
  }
  return 0;
}
