// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c108、FUN_ram_02e64c68、FUN_ram_02d10ba6、FUN_ram_02e64f12、FUN_ram_02e63e40，操作全局量 LAB_ram_02e64192，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e640ae
// 地址：0x2e640ae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e640ae(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined1 *local_34;

  if (param_2 == 0) {
    param_2 = *(int *)(unaff_gp + param_1 * 0x34 + 0x21114);
  }
  sVar1 = FUN_ram_02e6c108(param_3);
  if (sVar1 == 0) {
    iVar2 = *(int *)(unaff_gp + param_1 * 0x34 + 0x21114);
    *param_5 = param_2;
    param_5[2] = iVar2;
    param_5[1] = 0;
    if (param_4 == 0) {
      return 0;
    }
    iVar2 = FUN_ram_02e64c68(param_1,param_2,&local_34);
    if (iVar2 == 0) {
      FUN_ram_02d10ba6(param_4,local_34,*local_34);
LAB_ram_02e64192:
      FUN_ram_02e64f12(param_1,local_34);
      return 0;
    }
  }
  else {
    iVar2 = FUN_ram_02e63e40(param_1,param_3,param_2,param_5);
    if (iVar2 == 0) {
      FUN_ram_02e6339a(unaff_gp + -0x25638);
      if (param_4 == 0) {
        return 0;
      }
      iVar2 = FUN_ram_02e64c68(param_1,*param_5 + param_5[1] * 0x800,&local_34);
      if (iVar2 == 0) {
        FUN_ram_02d10ba6(param_4,local_34 + (param_5[1] & 0x7ff),local_34[param_5[1] & 0x7ff]);
        goto LAB_ram_02e64192;
      }
      iVar2 = unaff_gp + -0x25d4c;
      uVar3 = 0x30e;
    }
    else {
      iVar2 = unaff_gp + -0x2565c;
      uVar3 = 0x2e3;
    }
    FUN_ram_02e6869e(iVar2,unaff_gp + -0x25848,uVar3);
  }
  return 0xffffffff;
}
