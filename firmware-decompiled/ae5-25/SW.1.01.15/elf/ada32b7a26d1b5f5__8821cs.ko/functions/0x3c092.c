// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_is_adapter_up，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c092
// 地址：0x3c092
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool FUN_0003c092(int param_1,uint param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  bVar3 = false;
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) != '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
    bVar3 = false;
    if (iVar2 != 0) {
      iVar1 = rtw_is_adapter_up(iVar2);
      bVar3 = false;
      if (iVar1 != 0) {
        if (param_1 == iVar2) {
          param_2 = param_2 & 1;
        }
        else {
          param_2 = 0;
        }
        param_2 = param_2 ^ 1;
        if (param_4 == (code *)0x0) {
          param_2 = 0;
        }
        bVar3 = false;
        if (param_2 != 0) {
          iVar2 = (*param_4)(iVar2,param_3);
          bVar3 = iVar2 == 1;
        }
      }
    }
  }
  return bVar3;
}
