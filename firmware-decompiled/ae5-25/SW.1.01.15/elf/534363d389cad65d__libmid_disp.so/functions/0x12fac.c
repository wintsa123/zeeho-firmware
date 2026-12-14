// 功能：实现 MID_DISP_Set_Video_Luma：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_Set_Video_Luma
// 地址：0x12fac
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_Video_Luma(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  __android_log_print(3,"DispMiddleware","Set VPP%d, brightness=%d, contrast=%d\n",param_1,param_2,
                      param_3);
  local_28 = 0x37;
  uStack_24 = param_1;
  local_20 = param_2;
  uStack_1c = param_3;
  iVar1 = IPC_FunctionCall(9,&local_28,0x10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
