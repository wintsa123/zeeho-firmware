// 功能：实现 GetFirstActiveInterface：查询、读取或获取所需数据；包含循环遍历，读写参数对象字段。
// 名称：GetFirstActiveInterface
// 地址：0x151778
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void GetFirstActiveInterface(int *param_1)

{
  for (; (param_1 != (int *)0x0 && (*(char *)(param_1 + 1) == '\0')); param_1 = (int *)*param_1) {
  }
  return;
}
