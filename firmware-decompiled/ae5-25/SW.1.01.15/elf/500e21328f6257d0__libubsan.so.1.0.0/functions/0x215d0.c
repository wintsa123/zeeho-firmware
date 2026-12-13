// 功能：功能未能确认；可见对 software_interrupt、__sanitizer::real_pthread_create 的调用。
// 名称：FUN_000215d0
// 地址：0x215d0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_000215d0(_func_void_ptr_void_ptr *param_1,void *param_2)

{
  undefined4 local_11c;
  undefined1 auStack_118 [4];
  byte local_114;
  undefined1 auStack_98 [128];

  FUN_0001f8b0(auStack_118,0xff,0x80);
  local_114 = local_114 & 0xfe;
  software_interrupt(0);
  __sanitizer::real_pthread_create(&local_11c,(void *)0x0,param_1,param_2);
  software_interrupt(0);
  return CONCAT44(auStack_98,local_11c);
}
