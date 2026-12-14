// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306、FUN_4154a08a，操作全局量 LAB_4154010a、LAB_415400e8，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4154005a
// 地址：0x4154005a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154005a(int *param_1,uint param_2,short *param_3)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  int *piVar4;
  undefined4 local_1c;

  local_1c = 0;
  if ((param_1 == (int *)0x0) || (param_3 == (short *)0x0)) {
    iVar1 = FUN_41549306(0x1a66);
    return iVar1;
  }
  piVar4 = param_1;
  if (*(char *)((int)param_1 + 0x4d) != '\0') {
    iVar1 = FUN_4154a08a(param_1 + 0x11,param_2,&local_1c,(int)&local_1c + 2,param_1);
    if (iVar1 == 0) {
      *param_3 = (short)local_1c << 8;
      return 0;
    }
    if (iVar1 != 0xffff) {
      return iVar1;
    }
  }
  iVar1 = FUN_4154a08a(param_1 + 4,param_2,&local_1c,(int)&local_1c + 2,piVar4);
  if (iVar1 == 0) goto LAB_4154010a;
  if (iVar1 != 0xffff) {
    return iVar1;
  }
  if (*param_1 == 0) goto LAB_4154010a;
  if (param_2 < *(ushort *)(param_1 + 0x14)) {
    local_1c = local_1c >> 0x10;
    iVar1 = param_1[4] + local_1c * 6;
    if ((local_1c < *(ushort *)(param_1 + 5)) && (param_2 < *(ushort *)(param_1[4] + local_1c * 6)))
    {
      if (local_1c != 0) {
        uVar3 = *(ushort *)(iVar1 + -4);
        goto LAB_415400e8;
      }
    }
    else {
      uVar3 = *(ushort *)(iVar1 + 2);
      local_1c = local_1c + 1 & 0xffff;
LAB_415400e8:
      param_2 = (param_2 - 1) - (uint)uVar3 & 0xffff;
    }
    uVar3 = (ushort)((int)(uint)*(ushort *)(*(int *)(*param_1 + local_1c * 4) + (param_2 >> 2) * 2)
                    >> ((~param_2 & 3) << 2)) & 0xf;
  }
  else {
    uVar3 = 0;
  }
  local_1c = (uint)uVar3;
LAB_4154010a:
  switch(local_1c & 0xffff) {
  case 1:
    sVar2 = 2;
    break;
  case 2:
    sVar2 = 4;
    break;
  case 3:
    sVar2 = 8;
    break;
  case 4:
    sVar2 = 0x10;
    break;
  default:
    *param_3 = 0;
    return 0;
  }
  *param_3 = sVar2;
  return 0;
}
