// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：rtw_halmac_set_edca
// 地址：0xb5f64
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_set_edca(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                       undefined2 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_a;

  switch(param_2) {
  case 0:
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  default:
    return -1;
  }
  local_a = param_5;
  local_c = param_3;
  local_b = param_4;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x204))
                    (*(int *)(param_1 + 0xd3c),uVar2,&local_c);
  return -(uint)(iVar1 != 0);
}
