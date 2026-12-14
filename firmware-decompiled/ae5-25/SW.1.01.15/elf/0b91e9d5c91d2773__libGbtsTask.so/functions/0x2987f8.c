// 功能：实现 CsrAmGetBcValue32bit：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：CsrAmGetBcValue32bit
// 地址：0x2987f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrAmGetBcValue32bit(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  return CONCAT22(CONCAT11(*(undefined1 *)(iVar1 + param_2 + 1),*(undefined1 *)(iVar1 + param_2)),
                  CONCAT11(*(undefined1 *)(iVar1 + param_2 + 3),*(undefined1 *)(iVar1 + param_2 + 2)
                          ));
}
