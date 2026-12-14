// 功能：内部函数：作为内部辅助例程执行数据处理；调用 PropertyGet、strcmp，使用字符串 "true"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002502c
// 地址：0x2502c
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_0002502c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
    bVar3 = false;
    iVar1 = -1;
  }
  else {
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_24 = 0;
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    uStack_40 = uStack_50;
    uStack_38 = uStack_50;
    uStack_30 = uStack_50;
    uStack_28 = uStack_50;
    uStack_1c = uStack_50;
    iVar1 = PropertyGet(param_1,param_2,local_58,0x40);
    bVar3 = false;
    if (iVar1 == 0) {
      iVar2 = strcmp(local_58,"true");
      bVar3 = iVar2 == 0;
    }
  }
  *(bool *)param_3 = bVar3;
  return iVar1;
}
