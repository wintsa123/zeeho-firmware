// 功能：实现 PlcDeinit：清理、释放相关资源或注销对象；调用 FUN_00018124、zeros、FUN_00018164、BT_GL_MutexDelete、logsystem_get_level，使用字符串 "[Bt_Stack][btaud_cplc]hfuPlc Mutex deleted fa…"，根据条件分支处理。
// 名称：PlcDeinit
// 地址：0x182c0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void PlcDeinit(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  FUN_00018124();
  erasecnt = 0;
  pitchbufend = lastq;
  zeros(history,0x186,&pitchbufend,history,param_1,history);
  FUN_00018164();
  if (HfuPlc_MutexId != 0) {
    iVar1 = BT_GL_MutexDelete();
    if ((iVar1 != 0) && (uVar2 = logsystem_get_level(), 2 < uVar2)) {
      puts("[Bt_Stack][btaud_cplc]hfuPlc Mutex deleted fail!!");
    }
    HfuPlc_MutexId = 0;
  }
  return;
}
