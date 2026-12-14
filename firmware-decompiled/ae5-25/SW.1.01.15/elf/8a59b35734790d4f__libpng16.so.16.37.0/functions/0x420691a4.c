// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、FUN_42068a74，使用字符串 "Invalid sBIT depth specified"，并访问全局量 LAB_420691da，根据条件分支处理。
// 名称：FUN_420691a4
// 地址：0x420691a4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420691a4(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte local_1c [8];

  if (param_3 << 0x1e < 0) {
    bVar1 = *param_2;
    if (param_3 == 3) {
      bVar6 = 8;
    }
    else {
      bVar6 = *(byte *)(param_1 + 0x299);
    }
    if (((bVar6 < bVar1 || bVar1 == 0) || (bVar2 = param_2[1], bVar6 < bVar2 || bVar2 == 0)) ||
       (bVar3 = param_2[2], bVar3 == 0 || bVar6 < bVar3)) goto LAB_420691da;
    iVar5 = 3;
    local_1c[0] = bVar1;
    local_1c[1] = bVar2;
    local_1c[2] = bVar3;
  }
  else {
    bVar1 = param_2[3];
    if ((bVar1 == 0) || (*(byte *)(param_1 + 0x299) < bVar1)) goto LAB_420691da;
    iVar5 = 1;
    local_1c[0] = bVar1;
  }
  iVar4 = iVar5;
  if (param_3 << 0x1d < 0) {
    bVar1 = param_2[4];
    if ((bVar1 == 0) || (*(byte *)(param_1 + 0x299) < bVar1)) {
LAB_420691da:
      png_warning(param_1,"Invalid sBIT depth specified");
      return;
    }
    iVar4 = iVar5 + 1;
    local_1c[iVar5] = bVar1;
  }
  FUN_42068a74(param_1,0x73424954,local_1c,iVar4);
  return;
}
