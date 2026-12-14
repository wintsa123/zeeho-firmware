// 功能：实现 xmlCharEncInFunc：处理相关业务逻辑；调用 xmlBufferGrow、FUN_0002ed86、xmlBufferShrink、snprintf、FUN_0002ece0，使用字符串 "0x%02X 0x%02X 0x%02X 0x%02X"，并访问全局量 LAB_0002fbb2，根据条件分支处理。
// 名称：xmlCharEncInFunc
// 地址：0x2fb32
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCharEncInFunc(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int local_54;
  int local_50;
  char acStack_4c [49];
  undefined1 local_1b;

  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    return -1;
  }
  local_50 = param_3[1];
  if (local_50 == 0) {
    return 0;
  }
  local_54 = param_2[2] - param_2[1];
  if (local_54 <= local_50 * 2) {
    xmlBufferGrow(param_2,local_50 * 2 + param_2[2]);
    local_54 = (param_2[2] + -1) - param_2[1];
  }
  if (*(code **)(param_1 + 4) == (code *)0x0) {
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_0002fbb2;
    iVar1 = FUN_0002ed86(*(int *)(param_1 + 0xc),param_2[1] + *param_2,&local_54,*param_3,&local_50)
    ;
    xmlBufferShrink(param_3,local_50);
    iVar3 = param_2[1];
    param_2[1] = iVar3 + local_54;
    *(undefined1 *)(*param_2 + iVar3 + local_54) = 0;
    if (iVar1 != -1) goto LAB_0002fba4;
  }
  else {
    iVar1 = (**(code **)(param_1 + 4))(param_2[1] + *param_2,&local_54,*param_3,&local_50);
    xmlBufferShrink(param_3,local_50);
    iVar3 = param_2[1];
    param_2[1] = iVar3 + local_54;
    *(undefined1 *)(*param_2 + iVar3 + local_54) = 0;
LAB_0002fba4:
    if (iVar1 == -2) {
LAB_0002fbb2:
      pbVar2 = (byte *)*param_3;
      snprintf(acStack_4c,0x31,"0x%02X 0x%02X 0x%02X 0x%02X",(uint)*pbVar2,(uint)pbVar2[1],
               (uint)pbVar2[2],(uint)pbVar2[3]);
      local_1b = 0;
      FUN_0002ece0(0x1773,"input conversion failed due to input error, bytes %s\n",acStack_4c);
      iVar1 = -2;
      goto LAB_0002fbe8;
    }
    if (iVar1 != -3) goto LAB_0002fbe8;
  }
  iVar1 = 0;
LAB_0002fbe8:
  if (local_54 != 0) {
    iVar1 = local_54;
  }
  return iVar1;
}
