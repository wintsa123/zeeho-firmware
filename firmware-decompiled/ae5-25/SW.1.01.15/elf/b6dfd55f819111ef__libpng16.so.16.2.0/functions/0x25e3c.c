// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、FUN_0002580a，使用字符串 "Invalid sBIT depth specified"，并访问全局量 LAB_00025e50，根据条件分支处理。
// 名称：FUN_00025e3c
// 地址：0x25e3c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025e3c(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 local_14;

  if (param_3 << 0x1e < 0) {
    bVar1 = *param_2;
    if (param_3 == 3) {
      bVar5 = 8;
    }
    else {
      bVar5 = *(byte *)(param_1 + 0x2a1);
    }
    pbVar4 = param_2;
    if (((((bVar1 == 0) || (pbVar4 = param_2, bVar5 < bVar1)) ||
         (bVar2 = param_2[1], pbVar4 = param_2, bVar2 == 0)) ||
        ((pbVar4 = param_2, bVar5 < bVar2 || (bVar3 = param_2[2], pbVar4 = param_2, bVar3 == 0))))
       || (pbVar4 = param_2, bVar5 < bVar3)) goto LAB_00025e50;
    iVar6 = 3;
    local_14._3_1_ = (undefined1)((uint)param_2 >> 0x18);
    local_14._0_3_ = CONCAT12(bVar3,CONCAT11(bVar2,bVar1));
  }
  else {
    bVar1 = param_2[3];
    pbVar4 = param_2;
    if ((bVar1 == 0) || (pbVar4 = param_2, *(byte *)(param_1 + 0x2a1) < bVar1)) goto LAB_00025e50;
    local_14 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar1);
    iVar6 = 1;
  }
  iVar7 = iVar6;
  if (param_3 << 0x1d < 0) {
    bVar1 = param_2[4];
    pbVar4 = local_14;
    if ((bVar1 == 0) || (*(byte *)(param_1 + 0x2a1) < bVar1)) {
LAB_00025e50:
      local_14 = pbVar4;
      png_warning(param_1,"Invalid sBIT depth specified");
      return;
    }
    iVar7 = iVar6 + 1;
    *(byte *)((int)&local_14 + iVar6) = bVar1;
  }
  FUN_0002580a(param_1,0x73424954,&local_14,iVar7,param_1);
  return;
}
