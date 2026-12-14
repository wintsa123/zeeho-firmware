// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002841c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028448
// 地址：0x28448
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00028448(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_5fc [40];
  int local_5d4;
  undefined1 local_5b8;
  undefined1 local_5b6;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_2c;
  undefined4 local_28;

  iVar5 = *(int *)(param_1 + 0x1e8);
  uVar3 = *(undefined4 *)(param_1 + 0x210);
  uVar1 = *(undefined4 *)(param_1 + 0x1a4);
  puVar6 = *(undefined4 **)(iVar5 + 0xc);
  *param_2 = 0;
  iVar2 = (*(code *)*puVar6)(auStack_5fc,param_1,0,0,uVar1,uVar3,0,0,0x2841d);
  if (iVar2 == 0) {
    local_a8 = *(undefined4 *)(param_1 + 0x194);
    local_a4 = *(undefined4 *)(param_1 + 0x198);
    local_5b8 = 0;
    local_a0 = *(undefined4 *)(param_1 + 0x19c);
    local_2c = *(undefined4 *)(param_1 + 0x220);
    local_28 = *(undefined4 *)(param_1 + 0x21c);
    *param_2 = 0;
    local_5b6 = 1;
    if (0 < *(int *)(param_1 + 0x1a0)) {
      iVar4 = 0;
      do {
        FUN_0002841c(auStack_5fc,iVar4);
        if ((iVar4 == 0) || (*param_2 < local_5d4)) {
          *param_2 = local_5d4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x1a0));
    }
    (**(code **)(*(int *)(iVar5 + 0xc) + 4))(auStack_5fc);
  }
  return iVar2;
}
