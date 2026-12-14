// 功能：实现 xmlSaveToIO：设置、写入或发送数据；调用 FUN_000a2bc4、xmlOutputBufferCreateIO、FUN_000a2a4c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSaveToIO
// 地址：0xa2fd0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSaveToIO(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000a2bc4(param_4,param_5,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = xmlOutputBufferCreateIO(param_1,param_2,param_3,*(undefined4 *)(iVar1 + 0x14));
    *(int *)(iVar1 + 0x18) = iVar2;
    if (iVar2 == 0) {
      FUN_000a2a4c(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
