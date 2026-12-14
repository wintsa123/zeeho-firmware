// 功能：实现 xmlSetDocCompressMode：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlSetDocCompressMode
// 地址：0x45664
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetDocCompressMode(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  if (param_2 < 0) {
    uVar1 = 0;
  }
  else {
    if (param_2 < 10) {
      *(int *)(param_1 + 0x24) = param_2;
      return;
    }
    uVar1 = 9;
  }
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  return;
}
