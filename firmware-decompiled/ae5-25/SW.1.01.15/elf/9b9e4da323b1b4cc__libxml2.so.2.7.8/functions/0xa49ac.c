// 功能：实现 xmlSaveFileTo：设置、写入或发送数据；调用 memset、FUN_000a29c4、FUN_000a42b4、xmlOutputBufferClose，根据条件分支处理，返回处理结果。
// 名称：xmlSaveFileTo
// 地址：0xa49ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSaveFileTo(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_94 [16];
  undefined4 local_84;
  int local_7c;
  int iStack_78;
  uint local_74;

  if (param_1 != 0) {
    if (param_2 != 0) {
      memset(auStack_94,0,0x7c);
      local_84 = param_3;
      local_7c = param_1;
      iStack_78 = param_2;
      FUN_000a29c4(auStack_94);
      local_74 = local_74 | 0x20;
      FUN_000a42b4(auStack_94,param_2);
      uVar1 = xmlOutputBufferClose(param_1);
      return uVar1;
    }
    xmlOutputBufferClose();
  }
  return 0xffffffff;
}
