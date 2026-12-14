// 功能：实现 GOMP_target_data_ext：处理相关业务逻辑；调用 FUN_0002a118、FUN_00028854、coprocessor_movefromRt、FUN_00025344，操作全局量 DAT_000421d0，根据条件分支处理，读写参数对象字段。
// 名称：GOMP_target_data_ext
// 地址：0x2a96c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_target_data_ext
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_0002a118();
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    iVar1 = FUN_00028854(iVar1,param_2,param_3,0,param_4,param_5,1,2);
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)(iVar2 + 0x30) == 0) {
      iVar2 = FUN_00025344();
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x30) + 0x48;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar1;
    return;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar3 = &DAT_000421d0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  if (puVar3[6] != 0) {
    iVar1 = FUN_00028854(0,0,0,0,0,0,0,2);
    *(undefined4 *)(iVar1 + 0x14) = puVar3[6];
    puVar3[6] = iVar1;
  }
  return;
}
