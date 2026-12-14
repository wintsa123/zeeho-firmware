// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012970、strlen、FUN_00012930、FUN_0001279c，操作全局量 DAT_000251fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000129f8
// 地址：0x129f8
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_000129f8(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
                undefined4 *param_6)

{
  code *pcVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  undefined4 local_4c;
  char *pcStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  char *pcStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  pcVar1 = DAT_000251fc;
  if (DAT_000251fc == (code *)0x0) {
    iVar3 = -1;
  }
  else {
    pcStack_48 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_4c = 0;
    local_38 = 0xffffffff;
    local_34 = 0xffffffff;
    local_40 = 0;
    local_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    pcStack_3c = pcStack_48;
    FUN_00012970(&local_4c,param_2,0);
    if (pcStack_48 != (char *)0x0) {
      sVar2 = strlen(pcStack_48);
      if (param_5 < sVar2 + 1) {
        *param_6 = 0x22;
        return -2;
      }
      param_5 = param_5 - (sVar2 + 1);
    }
    iVar3 = (*pcVar1)(param_1,param_2,param_4,param_5,param_6);
    if (iVar3 == 1) {
      __s = (char *)*param_2;
      sVar2 = strlen(__s);
      iVar3 = FUN_00012930(__s,sVar2,param_3 + 0xc);
      if (iVar3 == 0) {
        FUN_00012970(param_2,&local_4c,param_4 + param_5);
        FUN_0001279c(&local_4c);
        return 1;
      }
      return 0;
    }
  }
  return iVar3;
}
