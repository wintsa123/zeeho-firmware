// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c475e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c496e
// 地址：0x418c496e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c496e(int *param_1,uint param_2)

{
  code *pcVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (*(byte *)(param_1 + 0xe) != param_2) {
    *(char *)(param_1 + 0xe) = (char)param_2;
    if (param_2 == 0) {
      pcVar1 = *(code **)(*param_1 + 0x84);
      param_1[2] = 0;
    }
    else {
      pcVar1 = *(code **)(*param_1 + 0x7c);
      param_1[2] = 1;
    }
    uStack_14 = 0;
    uStack_1c = 0xffffffff;
    local_20 = 0xffffffff;
    local_18 = uStack_14;
    (*pcVar1)(param_1,0,1,&local_20);
    FUN_418c475e(param_1);
  }
  return;
}
