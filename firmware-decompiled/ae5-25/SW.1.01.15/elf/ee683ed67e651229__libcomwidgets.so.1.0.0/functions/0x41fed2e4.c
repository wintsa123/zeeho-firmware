// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41fed2e4
// 地址：0x41fed2e4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fed2e4(SpHorStrButton *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  uint *local_c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      local_c = *(uint **)param_4[1];
      uVar2 = *local_c + 1;
      if (1 < uVar2) {
        do {
          ExclusiveAccess(local_c);
          uVar2 = *local_c + 1;
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = uVar2;
      }
      SpHorStrButton::clicked(param_1,(QString *)&local_c,uVar2,local_c,param_1);
      QString::~QString((QString *)&local_c);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == SpHorStrButton::clicked)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
