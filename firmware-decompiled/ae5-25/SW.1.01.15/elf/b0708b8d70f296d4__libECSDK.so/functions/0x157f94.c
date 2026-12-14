// 功能：实现 GetHeadPtr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetHeadPtr
// 地址：0x157f94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetHeadPtr(int *param_1)

{
  if (*param_1 == 0) {
    return 0;
  }
  return (int)param_1 + *param_1;
}
