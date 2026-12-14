// 功能：实现 BTPhone_sm_deinit：清理、释放相关资源或注销对象；调用 __android_log_print、BTCall_deinit，使用字符串 "deinit "，返回处理结果。
// 名称：BTPhone_sm_deinit
// 地址：0x3e74c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_sm_deinit(BTAddr_*) */

undefined4 BTPhone_sm_deinit(BTAddr_ *param_1)

{
  __android_log_print(3,0,"deinit\n");
  BTCall_deinit();
  return 0;
}
