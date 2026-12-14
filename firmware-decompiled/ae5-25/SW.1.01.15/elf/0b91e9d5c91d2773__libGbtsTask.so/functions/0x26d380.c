// 功能：实现 CH_Connect：初始化、分配或创建对象并建立所需关联；调用 dm_acl_open、__stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：CH_Connect
// 地址：0x26d380
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_Connect(undefined4 param_1,undefined2 param_2,int *param_3,uint param_4)

{
  short sVar1;
  undefined4 uVar2;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  sVar1 = LYMCB._4_2_;
  if (4 < (param_4 & 0x1c)) {
    sVar1 = LYMCB._12_2_;
  }
  if (sVar1 == 0) {
switchD_0026d3dc_default:
    uVar2 = 0x800;
  }
  else {
    local_20 = 2;
    local_1e = param_2;
    uVar2 = dm_acl_open(param_1,&local_20,2,param_4 & 0x801e,&local_24);
    switch(uVar2) {
    case 0:
    case 1:
      uVar2 = 0;
      *param_3 = local_24 + 0x58;
      break;
    case 2:
      uVar2 = 0x805;
      *param_3 = 0;
      break;
    case 3:
      uVar2 = 0x801;
      *param_3 = 0;
      break;
    default:
      goto switchD_0026d3dc_default;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
