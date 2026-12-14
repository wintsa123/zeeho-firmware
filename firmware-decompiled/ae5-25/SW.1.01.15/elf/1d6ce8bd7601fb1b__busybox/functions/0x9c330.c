// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c304、FUN_0008b6e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c330
// 地址：0x9c330
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c330(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_28;
  int local_24;
  int local_20;

  iVar1 = FUN_0009c304(param_1,auStack_60);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0008b6e8(param_2,0,0x60);
    uVar2 = 0;
    *param_2 = local_5c;
    if (local_24 == 0) {
      local_24 = local_5c;
    }
    param_2[1] = local_24;
    param_2[2] = local_58;
    param_2[3] = iStack_54;
    param_2[4] = local_50;
    param_2[5] = iStack_4c;
    param_2[6] = local_48;
    param_2[7] = iStack_44;
    param_2[8] = local_40;
    param_2[9] = iStack_3c;
    param_2[10] = local_38;
    param_2[0xb] = iStack_34;
    param_2[0xc] = local_38;
    param_2[0xd] = iStack_34;
    param_2[0xe] = local_30;
    param_2[0x10] = local_20;
    param_2[0x11] = local_28;
  }
  return uVar2;
}
