// 功能：实现 MID_DISP_GetDTGFormat：转换、编码或序列化数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，并访问全局量 LAB_00012c90，按多分支选择处理路径。
// 名称：MID_DISP_GetDTGFormat
// 地址：0x12c48
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

undefined4 MID_DISP_GetDTGFormat(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined8 local_18;

  local_18 = 0;
  local_1c = 0x2b;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    return 1;
  }
  switch((undefined4)local_18) {
  case 0:
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  default:
    __android_log_print(5,"DispMiddleware","unknown DTG format\n");
    goto LAB_00012c90;
  }
  *param_1 = uVar2;
LAB_00012c90:
  if ((local_18._4_4_ == 1) || (local_18._4_4_ == 2)) {
    *param_2 = local_18._4_4_;
  }
  else {
    if (local_18._4_4_ == 0) {
      *param_2 = 0;
      return 0;
    }
    __android_log_print(5,"DispMiddleware","unknown frame rate type\n");
  }
  return 0;
}
