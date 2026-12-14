// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2ce5e、FUN_ram_02da3536、FUN_ram_02e472a8，操作全局量 LAB_ram_02d859f6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8593c
// 地址：0x2d8593c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8593c(uint param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                     int param_6,uint param_7,int param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];

  uVar1 = *(undefined1 *)(param_3 + 0x1b0);
  local_44 = 0x3f800000;
  FUN_ram_02d2ce5e(5,&local_40);
  iVar3 = *(int *)(param_3 + 400) + 1;
  *(int *)(param_3 + 400) = iVar3;
  if (iVar3 <= param_6) {
    return;
  }
  iVar3 = *(int *)(param_3 + 0x184);
  if (iVar3 == 3) {
    return;
  }
  *(undefined4 *)(param_3 + 400) = 0;
  if ((param_8 <= param_2) && ((param_8 != param_2 || (param_7 <= param_1)))) {
    FUN_ram_02da3536();
    return;
  }
  if (iVar3 == 0) {
    local_3c[0] = 2;
    FUN_ram_02e472a8(0x10,uVar1,local_3c);
    if (local_3c[0] != 3) goto LAB_ram_02d859f6;
    local_44 = 0x3fc00000;
    uVar2 = 1;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        local_44 = 0x3f800000;
        *(undefined4 *)(param_3 + 0x184) = 0;
        *(undefined4 *)(param_3 + 0x180) = 0;
      }
      goto LAB_ram_02d859f6;
    }
    local_44 = 0x40000000;
    uVar2 = 2;
  }
  *(undefined4 *)(param_3 + 0x184) = uVar2;
  *(undefined4 *)(param_3 + 0x188) = 0xffffffff;
LAB_ram_02d859f6:
  FUN_ram_02e472a8(0xd,uVar1,0);
  FUN_ram_02e472a8(0x27,local_40,&local_44);
  return;
}
