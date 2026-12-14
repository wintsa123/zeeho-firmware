// 功能：实现 rw_bcn_ctrl_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rw_bcn_ctrl_87xx
// 地址：0xb931c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rw_bcn_ctrl_87xx(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","rw_bcn_ctrl_87xx");
  if (param_3 == 0) {
    uVar1 = 0;
    switch(param_2) {
    case 0:
      uVar1 = (**(code **)(iVar2 + 200))(param_1,0x550);
      break;
    case 1:
      uVar1 = (**(code **)(iVar2 + 200))(param_1,0x551);
      break;
    case 2:
      uVar1 = (**(code **)(iVar2 + 200))(param_1,0x578);
      break;
    case 3:
      uVar1 = (**(code **)(iVar2 + 200))(param_1,0x579);
      break;
    case 4:
      uVar1 = (**(code **)(iVar2 + 200))(param_1,0x57a);
    }
    param_4[6] = (byte)uVar1 & 1;
    param_4[5] = (char)((uVar1 & 3) >> 1);
    param_4[4] = (char)((uVar1 & 7) >> 2);
    param_4[3] = (char)((uVar1 & 0xf) >> 3);
    param_4[2] = (char)((uVar1 & 0x1f) >> 4);
    param_4[1] = (char)((uVar1 & 0x3f) >> 5);
    *param_4 = (uVar1 & 0x40) != 0;
  }
  else {
    if (*param_4 == '\x01') {
      uVar1 = 0x40;
    }
    else {
      uVar1 = 0;
    }
    if (param_4[1] == '\x01') {
      uVar1 = uVar1 | 0x20;
    }
    if (param_4[2] == '\x01') {
      uVar1 = uVar1 | 0x10;
    }
    if (param_4[3] == '\x01') {
      uVar1 = uVar1 | 8;
    }
    if (param_4[4] == '\x01') {
      uVar1 = uVar1 | 4;
    }
    if (param_4[5] == '\x01') {
      uVar1 = uVar1 | 2;
    }
    if (param_4[6] == '\x01') {
      uVar1 = uVar1 | 1;
    }
    switch(param_2) {
    case 0:
      (**(code **)(iVar2 + 0xcc))(param_1,0x550);
      break;
    case 1:
      (**(code **)(iVar2 + 0xcc))(param_1,0x551);
      break;
    case 2:
      (**(code **)(iVar2 + 0xcc))(param_1,0x578);
      break;
    case 3:
      (**(code **)(iVar2 + 0xcc))(param_1,0x579);
      break;
    case 4:
      (**(code **)(iVar2 + 0xcc))(param_1,0x57a,uVar1);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","rw_bcn_ctrl_87xx");
  return 0;
}
