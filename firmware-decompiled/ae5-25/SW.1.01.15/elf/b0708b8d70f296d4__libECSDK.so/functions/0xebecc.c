// 功能：实现 _FUN：处理相关业务逻辑；调用 lambda、__tls_get_addr，操作全局量 PTR_0032d308，返回处理结果。
// 名称：_FUN
// 地址：0xebecc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* _FUN() */

void std::call_once<void(&)()>(std::once_flag&,void(&)())::{lambda()#2}::_FUN(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_0032d308);
                    /* WARNING: Could not recover jumptable at 0x000ebede. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)();
  return;
}
