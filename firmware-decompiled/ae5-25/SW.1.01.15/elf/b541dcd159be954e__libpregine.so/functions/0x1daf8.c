// 功能：实现 SOBJ_Get_Vod_pfForceStop：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffa、0x2310，返回处理结果。
// 名称：SOBJ_Get_Vod_pfForceStop
// 地址：0x1daf8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_Vod_pfForceStop(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  if (*(int *)(*(int *)(param_1 + 0x2310) + 0x24) == 0) {
    *param_2 = 0;
    return 0;
  }
  *param_2 = 1;
  return 0;
}
