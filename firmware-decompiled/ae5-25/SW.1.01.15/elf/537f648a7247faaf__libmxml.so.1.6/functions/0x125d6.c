// 功能：实现 mxmlElementGetAttrByIndex：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlElementGetAttrByIndex
// 地址：0x125d6
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlElementGetAttrByIndex(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if ((*param_1 == 0) && (-1 < param_2)) {
      if (param_2 < param_1[7]) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = *(undefined4 *)(param_1[8] + param_2 * 8);
        }
        uVar1 = *(undefined4 *)(param_1[8] + param_2 * 8 + 4);
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
