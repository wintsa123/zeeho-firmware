// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_41530a1a、FUN_41530860，操作全局量 LAB_41530fc0、LAB_41530ff4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41530f60
// 地址：0x41530f60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41530f60(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;

  uVar3 = *param_1;
  if (param_3 < 0) {
    if (param_3 == -1) {
      FUN_41530a3a(uVar3,6,2,0,0x10b,param_4);
    }
    else {
      cVar4 = param_6 != 0;
      if ((param_2 != 0x78) || (param_5 != 0)) {
        cVar4 = cVar4 + '\x01';
      }
      FUN_41530a1a(uVar3,cVar4);
    }
    if (param_6 != 0) {
      if (param_2 == 0x78) {
        uVar2 = 0;
        if (param_5 != 0) {
          uVar2 = 4;
        }
      }
      else {
        uVar2 = 4;
      }
      FUN_41530a3a(uVar3,6,1,0,0x102,uVar2);
    }
    if (param_2 == 0x79) {
      uVar2 = 0;
      goto LAB_41530fc0;
    }
    if (param_2 == 0x7a) {
      uVar1 = 0x10b;
      uVar2 = 0;
      goto LAB_41530ff4;
    }
  }
  else {
    if (param_2 == 0x78) {
      param_5 = param_5 + 1;
    }
    else {
      param_5 = 2;
    }
    FUN_41530860(uVar3,0x19,2,0,0x10b,param_4,0x200,(param_5 + param_3) * 4);
    if (param_6 == 0) {
      if (param_2 != 0x79) {
        return;
      }
    }
    else {
      FUN_41530a3a(uVar3,6,1,0,0x102,0);
      if (param_2 != 0x79) goto LAB_41531050;
    }
    uVar2 = 0xfffffffc;
LAB_41530fc0:
    param_4 = 0;
    uVar1 = 3;
LAB_41530ff4:
    FUN_41530a3a(uVar3,6,uVar1,param_4,0x102,uVar2);
  }
  if (param_6 == 0) {
    return;
  }
LAB_41531050:
  FUN_41530a3a(uVar3,6,0x10b,param_1[0xe]);
  return;
}
