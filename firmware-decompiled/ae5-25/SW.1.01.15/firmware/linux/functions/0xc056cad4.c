// 功能：图形驱动系统接口检查对象指针后将计数器当前值复制到输出地址。
// 名称：gckOS_AtomGet
// 地址：0xc056cad4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AtomGet(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_3 = *param_2;
  return 0;
}
