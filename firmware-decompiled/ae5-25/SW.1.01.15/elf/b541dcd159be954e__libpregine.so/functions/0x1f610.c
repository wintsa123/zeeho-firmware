// 功能：实现 IPC_FS_GetFileStatSizeHandler：检查条件或比较数据并返回判断结果；调用 FS_Fstat，根据条件分支处理，读写参数对象字段。
// 名称：IPC_FS_GetFileStatSizeHandler
// 地址：0x1f610
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void IPC_FS_GetFileStatSizeHandler(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_70 [48];
  undefined4 local_40;
  undefined4 uStack_3c;

  if (param_1[2] == 0) {
    *param_1 = 0xfffffffc;
    return;
  }
  uVar1 = FS_Fstat(param_1[2],auStack_70,param_1 + 6);
  param_1[4] = local_40;
  param_1[5] = uStack_3c;
  *param_1 = uVar1;
  return;
}
