// 功能：实现 SOBJ_Get_ReadFailInfo：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffa、0x23b4、0x23b8，返回处理结果。
// 名称：SOBJ_Get_ReadFailInfo
// 地址：0x1daac
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_ReadFailInfo(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x23b4);
  *param_3 = *(undefined4 *)(param_1 + 0x23b8);
  return 0;
}
