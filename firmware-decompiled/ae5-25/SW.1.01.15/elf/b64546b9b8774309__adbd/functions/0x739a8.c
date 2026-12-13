// 功能：功能未能确认；检查条件 param_1[1] == 0x18。
// 名称：FUN_000739a8
// 地址：0x739a8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000739a8(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  iVar1 = FUN_00073972(param_1);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
      local_c = FUN_00026d7c();
      if (local_c == 0) {
        return 0;
      }
      if (param_2 != (int *)0x0) {
        *param_2 = local_c;
      }
    }
    else {
      local_c = *param_2;
    }
    if (param_1[1] == 0x18) {
      iVar1 = FUN_00027898(local_c,param_1[2],*param_1);
      if (iVar1 == 0) {
        local_c = 0;
      }
    }
    else {
      iVar1 = FUN_00027898(local_c,0,*param_1 + 2);
      if (iVar1 == 0) {
        local_c = 0;
      }
      else {
        iVar1 = *param_1 + 3;
        uVar2 = *(undefined4 *)(local_c + 8);
        if (*(byte *)param_1[2] < 0x35) {
          FUN_0003d720(uVar2,&DAT_000c5944,iVar1);
        }
        else {
          FUN_0003d720(uVar2,&DAT_000c5940,iVar1);
        }
        FUN_0003d77c(uVar2,param_1[2],iVar1);
      }
    }
  }
  return local_c;
}
