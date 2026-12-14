// 功能：实现 _rtw_free_network_queue：清理、释放相关资源或注销对象；调用 rtw_end_of_queue_search、_rtw_free_network、__local_bh_enable_ip，包含循环遍历，读写参数对象字段。
// 名称：_rtw_free_network_queue
// 地址：0x26d60
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_free_network_queue(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar2 = *(undefined4 **)(param_1 + 0x60);
  while (iVar1 = rtw_end_of_queue_search(param_1 + 0x60,puVar2), iVar1 == 0) {
    puVar3 = (undefined4 *)*puVar2;
    _rtw_free_network(param_1 + 0x18,puVar2,param_2);
    puVar2 = puVar3;
  }
  __local_bh_enable_ip(0x26d9c,0x200);
  return;
}
