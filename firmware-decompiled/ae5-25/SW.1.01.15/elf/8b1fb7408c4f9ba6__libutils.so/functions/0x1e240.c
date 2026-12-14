// 功能：实现 insertAt：设置、写入或发送数据；调用 android::VectorImpl::insertAt、_grow、_do_construct，根据条件分支处理，返回处理结果。
// 名称：insertAt
// 地址：0x1e240
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::insertAt(void const*, unsigned int, unsigned int) */

uint __thiscall
android::VectorImpl::insertAt(VectorImpl *this,void *param_1,uint param_2,uint param_3)

{
  uint uVar1;

  if (*(uint *)(this + 8) < param_2) {
    param_2 = 0xffffffb5;
  }
  else {
    uVar1 = _grow(this,param_2,param_3);
    if (uVar1 == 0) {
      param_2 = 0xfffffff4;
    }
    else if (param_1 == (void *)0x0) {
      _do_construct(this,uVar1);
    }
    else {
      (**(code **)(*(int *)this + 0x14))(this,uVar1,param_1,param_3);
    }
  }
  return param_2;
}
