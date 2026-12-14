// 功能：实现 MID_DISP_GetCodecSize：检查条件或比较数据并返回判断结果；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_GetCodecSize
// 地址：0x11f98
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetCodecSize(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;

  local_20 = 8;
  local_18 = 0;
  uStack_1c = param_1;
  iVar1 = IPC_FunctionCall(9,&local_20,0x10);
  if (iVar1 == 0) {
    *param_2 = (undefined4)local_18;
    *param_3 = local_18._4_4_;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
