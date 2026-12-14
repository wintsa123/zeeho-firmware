// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052588，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048fb0
// 地址：0x48fb0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00048fb0(int param_1,undefined4 param_2,int param_3,char *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;

  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2f4) = 0xffffffff;
  if (param_3 != 0) {
    puVar7 = (undefined1 *)(param_5 + -1);
    pcVar5 = param_4;
    do {
      puVar7 = puVar7 + 1;
      pcVar6 = pcVar5 + 1;
      iVar1 = FUN_00052588(param_1,param_2,(int)*pcVar5,*puVar7);
      if (iVar1 != 0) {
        return iVar1;
      }
      pcVar5 = pcVar6;
    } while (pcVar6 != param_4 + param_3);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (0 < iVar1) {
    iVar4 = 0;
    iVar2 = param_1;
    do {
      iVar3 = iVar2 + 0xf4;
      *(int *)(iVar2 + 0x14) = iVar4;
      iVar4 = iVar4 + (uint)*(byte *)(iVar2 + 0x60);
      iVar2 = iVar3;
    } while (iVar3 != iVar1 * 0xf4 + param_1);
    if (0xc < iVar4) {
      return -100;
    }
  }
  return 0;
}
