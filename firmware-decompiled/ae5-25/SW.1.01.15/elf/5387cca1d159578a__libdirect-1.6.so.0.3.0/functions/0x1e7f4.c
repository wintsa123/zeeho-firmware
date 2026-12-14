// 功能：实现 __D_direct_thread_call_init_handlers：初始化、分配或创建对象并建立所需关联；调用 direct_mutex_lock、direct_mutex_unlock，操作全局量 DAT_00036464、DAT_0003647c，包含循环遍历。
// 名称：__D_direct_thread_call_init_handlers
// 地址：0x1e7f4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_direct_thread_call_init_handlers
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  int iVar3;

  direct_mutex_lock(&DAT_00036464);
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  for (iVar3 = DAT_0003647c; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    (**(code **)(iVar3 + 0x10))(param_1,*(undefined4 *)(iVar3 + 0x14));
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  direct_mutex_unlock(&DAT_00036464,uVar1,uVar2,param_4);
  return;
}
