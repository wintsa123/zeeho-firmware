// 功能：实现 IPC_MwCallBk_SetQueryVFSPathFunc_Handler：查询、读取或获取所需数据；调用 __android_log_print，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：IPC_MwCallBk_SetQueryVFSPathFunc_Handler
// 地址：0x17750
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_MwCallBk_SetQueryVFSPathFunc_Handler(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc8;
    return 0;
  }
  iVar3 = param_1 + 0x20;
  iVar2 = *(int *)(param_1 + 0x18) + 1 + iVar3;
  __android_log_print(3,"FilePlayerServer","SrcFilePathName[%s] DstFilePathName[%s]\n",iVar3,iVar2);
  uVar1 = (**(code **)(param_1 + 0x14))(iVar3,param_1 + 0x1c,iVar2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
