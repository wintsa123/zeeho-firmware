// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、software_udf、mmc_wait_for_cmd、func_0x0001521c、printk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015260
// 地址：0x15260
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00015260(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;

  memset(&local_4c,0,0x34);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x152a8);
    (*pcVar1)();
  }
  if (param_3 != (undefined4 *)0x0) {
    local_34 = 7;
    local_4c = param_4;
    uStack_48 = param_2;
    iVar2 = mmc_wait_for_cmd(param_1,&local_4c,3);
    if (iVar2 == 0) {
      *param_3 = local_44;
      param_3[1] = uStack_40;
      param_3[2] = uStack_3c;
      param_3[3] = uStack_38;
      return 0;
    }
    return iVar2;
  }
  uVar4 = func_0x0001521c();
  uVar3 = (uint)(uVar4 >> 0x20);
  if ((uVar4 & 0xfdffa00000000000) != 0) {
    iVar2 = *(int *)((int)uVar4 + 0x34);
    if (iVar2 == 0) {
      iVar2 = *(int *)((int)uVar4 + 0x10);
    }
    printk(&_LC1,iVar2,uVar3,uVar3 & 0xfdffa000,0,0x152af);
  }
  if ((uVar4 & 0x8000000000) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = -0x4a;
  }
  return iVar2;
}
