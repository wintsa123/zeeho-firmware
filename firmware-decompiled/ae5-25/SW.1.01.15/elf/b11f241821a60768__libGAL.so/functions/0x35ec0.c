// 功能：实现 gcoOS_Shutdown：清理、释放相关资源或注销对象；调用 shutdown，返回处理结果。
// 名称：gcoOS_Shutdown
// 地址：0x35ec0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Shutdown(undefined4 param_1,int param_2,int param_3)

{
  shutdown(param_2,param_3);
  return 0;
}
