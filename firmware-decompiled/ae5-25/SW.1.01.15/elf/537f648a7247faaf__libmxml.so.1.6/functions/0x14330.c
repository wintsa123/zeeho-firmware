// 功能：实现 mxmlSaveString：设置、写入或发送数据；调用 _mxml_global、FUN_00013e54、FUN_000127e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlSaveString
// 地址：0x14330
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlSaveString(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *local_20;
  undefined1 *local_1c;

  puVar3 = param_2;
  local_20 = param_3;
  local_1c = (undefined1 *)param_4;
  uVar1 = _mxml_global();
  local_20 = param_2;
  local_1c = param_2 + (int)param_3;
  iVar2 = FUN_00013e54(param_1,&local_20,param_4,0x127e9,uVar1,puVar3);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  else {
    if (iVar2 != 0) {
      FUN_000127e8(10,&local_20);
    }
    if (local_20 < local_1c) {
      *local_20 = 0;
    }
    else {
      (param_2 + (int)param_3)[-1] = 0;
    }
    iVar2 = (int)local_20 - (int)param_2;
  }
  return iVar2;
}
