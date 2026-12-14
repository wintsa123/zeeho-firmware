// 功能：实现 rtw_free_recvframe_queue：清理、释放相关资源或注销对象；调用 _rtw_spinlock、rtw_end_of_queue_search、rtw_free_recvframe、_rtw_spinunlock，包含循环遍历，读写参数对象字段。
// 名称：rtw_free_recvframe_queue
// 地址：0x49e50
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_free_recvframe_queue(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  _rtw_spinlock(param_1 + 2);
  puVar2 = (undefined4 *)*param_1;
  while (iVar1 = rtw_end_of_queue_search(param_1,puVar2), iVar1 == 0) {
    puVar3 = (undefined4 *)*puVar2;
    rtw_free_recvframe(puVar2,param_2);
    puVar2 = puVar3;
  }
  _rtw_spinunlock(param_1 + 2);
  return;
}
