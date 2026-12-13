// 功能：功能未能确认；可见函数指针操作。
// 名称：_do_destroy
// 地址：0x1de9e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::_do_destroy(void*, unsigned int) const */

void android::VectorImpl::_do_destroy(void *param_1,uint param_2)

{
  if (*(int *)((int)param_1 + 0xc) << 0x1e < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001deae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xc))();
  return;
}
