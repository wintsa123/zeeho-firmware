// 功能：实现 halrf_txgap_enable_disable：清理、释放相关资源或注销对象；调用 halrf_txgapk_trigger，根据条件分支处理，读写参数对象字段。
// 名称：halrf_txgap_enable_disable
// 地址：0xf10fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_txgap_enable_disable(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) & 0xffffffef;
  }
  else {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) | 0x10;
    halrf_txgapk_trigger();
  }
  return;
}
