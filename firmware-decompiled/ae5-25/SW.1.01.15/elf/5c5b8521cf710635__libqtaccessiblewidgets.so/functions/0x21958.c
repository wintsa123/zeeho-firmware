// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、software_udf，根据条件分支处理，返回处理结果。
// 名称：FUN_00021958
// 地址：0x21958
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

uint FUN_00021958(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_0002192e();
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_0002192e(param_1);
    if ((iVar2 == 0) || (-1 < (int)((uint)*(byte *)(*(int *)(iVar2 + 4) + 0x10) << 0x1f))) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x21984);
      (*pcVar1)();
    }
    uVar3 = ((*(byte *)(*(int *)(iVar2 + 4) + 0xa2) ^ 4) & 7) >> 2;
  }
  return uVar3;
}
