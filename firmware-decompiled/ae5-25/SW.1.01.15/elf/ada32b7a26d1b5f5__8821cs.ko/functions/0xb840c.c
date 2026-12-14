// 功能：实现 rtw_halmac_set_edca：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xcdc、0x128、0x204，返回处理结果。
// 名称：rtw_halmac_set_edca
// 地址：0xb840c
// 组件：8821cs.ko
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
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x204))
                    (*(int *)(param_1 + 0xcdc),uVar2,&local_c);
  return -(uint)(iVar1 != 0);
}
