// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0f308、FUN_ram_02e6869e、FUN_ram_02e0f6ae、FUN_ram_02e0f8de、FUN_ram_02e0f32c，使用字符串 "[DSF parser]ID = 0x%x "，并访问全局量 LAB_ram_02e0fa46，根据条件分支处理。
// 名称：FUN_ram_02e0f934
// 地址：0x2e0f934
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e0f934(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_ram_02e0f308(*param_2);
  FUN_ram_02e6869e("[DSF parser]ID = 0x%x\n",iVar1);
  FUN_ram_02e6869e("[DSF parser]Size = %lld\n",*(undefined1 *)((int)param_2 + 0xb),param_2[1],
                   param_2[2]);
  if (iVar1 == 0x64617461) {
    FUN_ram_02e6869e("[DSF parser]\n data chunk \n");
    uVar3 = FUN_ram_02e0f6ae(param_1,param_2,param_3,param_5);
  }
  else {
    if (iVar1 != 0x666d7420) {
      if (iVar1 == 0x44534420) {
        FUN_ram_02e6869e("[DSF parser]\n dsd chunk \n");
        uVar2 = param_2[1];
      }
      else {
        uVar2 = FUN_ram_02e0f8de(param_1,param_2,param_3,param_5);
      }
      uVar3 = 0;
      goto LAB_ram_02e0fa46;
    }
    FUN_ram_02e6869e("[DSF parser]\n fmt chunk \n");
    uVar3 = FUN_ram_02e0f32c(param_1,param_2,param_3,param_5);
  }
  uVar2 = param_2[1];
LAB_ram_02e0fa46:
  *param_4 = uVar2;
  return uVar3;
}
