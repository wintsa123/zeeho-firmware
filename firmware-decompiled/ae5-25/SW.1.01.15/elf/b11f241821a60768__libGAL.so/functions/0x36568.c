// 功能：实现 gcoOS_AtomGet：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：gcoOS_AtomGet
// 地址：0x36568
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_AtomGet(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_3 = *param_2;
  return 0;
}
