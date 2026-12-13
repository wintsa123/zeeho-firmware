// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x13704
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::TEMPNAMEPLACEHOLDERVALUE(splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>
   const&) */

void __thiscall
splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::operator=
          (sp<splus_pps::Subscriber::Notifier> *this,sp *param_1)

{
  undefined4 uVar1;

  putRef(this);
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = uVar1;
  FUN_00013550();
  return;
}
