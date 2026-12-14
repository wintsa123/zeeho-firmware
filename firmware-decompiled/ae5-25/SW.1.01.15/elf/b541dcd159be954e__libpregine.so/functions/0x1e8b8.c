// 功能：实现 IPC_SobjCallBk_SeekFunc_Handler：处理相关业务逻辑；调用 SOBJ_Seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IPC_SobjCallBk_SeekFunc_Handler
// 地址：0x1e8b8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_SobjCallBk_SeekFunc_Handler(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 4) = 0xfffffff2;
    return 0;
  }
  uVar1 = SOBJ_Seek(*(int *)(param_1 + 8),param_2,*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
