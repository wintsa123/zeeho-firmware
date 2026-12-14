// 功能：实现 insertVectorAt：设置、写入或发送数据；调用 android::VectorImpl::insertVectorAt，操作全局量 LAB_0001b300，读写参数对象字段，返回处理结果。
// 名称：insertVectorAt
// 地址：0x1e2e6
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::insertVectorAt(android::VectorImpl const&, unsigned int) */

void __thiscall
android::VectorImpl::insertVectorAt(VectorImpl *this,VectorImpl *param_1,uint param_2)

{
  (*(code *)&LAB_0001b300)(this,*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 8));
  return;
}
