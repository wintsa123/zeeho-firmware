// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_000986b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c8c6
// 地址：0x9c8c6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009c8c6(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int local_1c [3];

  puVar5 = *(uint **)(param_1 + 0x54);
  local_1c[0] = param_2;
  local_1c[1] = param_3;
  local_1c[2] = param_4;
  if (param_5 < 3) {
    local_1c[0] = 0;
    local_1c[1] = *puVar5;
    local_1c[2] = puVar5[1];
    iVar3 = local_1c[param_5];
    uVar4 = -iVar3;
    iVar1 = (int)uVar4 >> 0x1f;
    if (((int)((param_4 - iVar1) - (uint)(param_3 < uVar4)) < 0 ==
         (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar4)))) &&
       (uVar4 = puVar5[2] - iVar3, iVar1 = (int)uVar4 >> 0x1f,
       (int)((iVar1 - param_4) - (uint)(uVar4 < param_3)) < 0 ==
       (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar4 < param_3))))) {
      *puVar5 = iVar3 + param_3;
      return;
    }
  }
  puVar2 = (undefined4 *)FUN_000986b4();
  *puVar2 = 0x16;
  return;
}
