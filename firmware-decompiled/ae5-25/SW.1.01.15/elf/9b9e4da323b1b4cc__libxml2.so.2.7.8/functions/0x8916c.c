// 功能：实现 xmlSchemaSetValidOptions：设置、写入或发送数据；操作全局量 LAB_00089188，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSchemaSetValidOptions
// 地址：0x8916c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaSetValidOptions(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 == 0) {
LAB_00089188:
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = 1;
    do {
      if ((param_2 >> (uVar2 & 0xff) & 1U) != 0) goto LAB_00089188;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x20);
    *(int *)(param_1 + 0x4c) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
