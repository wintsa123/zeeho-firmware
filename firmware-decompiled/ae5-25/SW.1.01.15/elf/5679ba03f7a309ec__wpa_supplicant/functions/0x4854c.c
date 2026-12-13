// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0004854c
// 地址：0x4854c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0004854c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_c0 [4];
  undefined4 local_bc;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_88;
  undefined4 local_80;

  piVar1 = (int *)FUN_000252ba(0x2c);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    FUN_000204c8(2,"AUTH: Initializing group state machine");
    memset(auStack_c0,0,0xa8);
    local_b0 = 0x10;
    local_88 = 0x10;
    local_ac = 0x10;
    local_a8 = *(int *)(param_2 + 0x294);
    local_bc = 2;
    local_b4 = 2;
    if (local_a8 == 0) {
      local_a8 = 600;
    }
    local_94 = 4;
    uStack_90 = 4;
    local_80 = 2;
    iVar2 = FUN_000a76d0(param_1 + 0x44,auStack_c0,&DAT_0010629c,piVar1);
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
      FUN_000204c8(2,"AUTH: wpa_init() failed");
      FUN_00048524(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      FUN_000a77c4();
    }
  }
  return piVar1;
}
