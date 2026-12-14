// 功能：实现 _Unwind_VRS_Get：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_Unwind_VRS_Get
// 地址：0x420d8bc0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 _Unwind_VRS_Get(int param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    return 1;
  }
  if (param_2 < 2) {
    if (param_4 == 0 && param_3 < 0x10) {
      *param_5 = *(undefined4 *)(param_1 + param_3 * 4 + 4);
      return 0;
    }
    return 2;
  }
  if (param_2 - 3 < 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
