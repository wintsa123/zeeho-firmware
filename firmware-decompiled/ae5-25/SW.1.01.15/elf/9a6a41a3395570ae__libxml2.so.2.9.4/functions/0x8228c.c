// 功能：实现 xmlBufSetAllocationScheme：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlBufSetAllocationScheme
// 地址：0x8228c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufSetAllocationScheme(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;

  if (((param_1 != (undefined4 *)0x0) && (param_1[8] == 0)) && (1 < param_1[3] - 2)) {
    bVar2 = 1 < param_2;
    bVar1 = param_2 == 2;
    if (2 < param_2) {
      bVar2 = param_2 != 4;
      bVar1 = param_2 == 5;
    }
    if (!bVar2 || bVar1) {
      param_1[3] = param_2;
      if (param_1[7] == 0) {
        return 0;
      }
      *(uint *)(param_1[7] + 0xc) = param_2;
      return 0;
    }
    if (param_2 == 3) {
      param_1[3] = 3;
      param_1[4] = *param_1;
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
