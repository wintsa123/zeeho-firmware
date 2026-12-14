// 功能：实现 xmlOutputBufferWriteString：设置、写入或发送数据；调用 strlen、xmlOutputBufferWrite，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlOutputBufferWriteString
// 地址：0x48e28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlOutputBufferWriteString(int param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) != 0)) || (param_2 == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_2);
    uVar2 = 0;
    if (sVar1 != 0) {
      uVar2 = xmlOutputBufferWrite(param_1,sVar1,param_2);
      return uVar2;
    }
  }
  return uVar2;
}
