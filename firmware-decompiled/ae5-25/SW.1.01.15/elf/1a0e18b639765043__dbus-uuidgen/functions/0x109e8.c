// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000109b8、_DT_INIT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000109e8
// 地址：0x109e8
// 组件：dbus-uuidgen
// 反编译器：Ghidra 12.2

uint FUN_000109e8(char *param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 extraout_r2;
  char cVar4;
  undefined4 extraout_r3;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if (sVar2 <= sVar1) {
    cVar4 = param_1[sVar2];
    param_1 = param_1 + sVar2;
    if (cVar4 == '=' || cVar4 == ' ') {
      if (cVar4 == '=') {
        cVar4 = param_1[1];
        param_1 = param_1 + 1;
      }
      while (cVar4 == ' ') {
        cVar4 = param_1[1];
        param_1 = param_1 + 1;
      }
      if (cVar4 != '\0') {
        *param_3 = param_1;
      }
      return (uint)(cVar4 != '\0');
    }
    if (cVar4 != '\0') {
      uVar7 = FUN_000109b8(0,1);
      uVar8 = extraout_r3;
      _DT_INIT();
      puVar6 = (undefined4 *)0x20ef4;
      iVar5 = 0;
      do {
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + 1;
        (*(code *)*puVar6)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_r2,(code *)*puVar6,
                           uVar8,param_1,param_3,sVar1,param_2);
      } while (iVar5 != 1);
                    /* WARNING: Could not recover jumptable at 0x00010a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)0x10a39)();
      return uVar3;
    }
  }
  return 0;
}
