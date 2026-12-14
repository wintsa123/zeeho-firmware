// 功能：实现 dfb_layer_context_set_sourcerectangle：设置、写入或发送数据；调用 dfb_layer_context_lock、memcpy、dfb_layer_context_unlock、dfb_layer_at、FUN_000511b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_sourcerectangle
// 地址：0x518b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_set_sourcerectangle(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_7c;
  int local_78;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_44;
  int local_40;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  memcpy(&local_7c,(void *)(param_1 + 0x110),100);
  iVar1 = *param_2;
  if ((((local_5c == iVar1) && (local_58 == param_2[1])) && (local_54 == param_2[2])) &&
     (local_50 == param_2[3])) {
    uVar3 = 0;
  }
  else {
    if (((iVar1 < 0) || (param_2[1] < 0)) ||
       ((local_7c < iVar1 + param_2[2] || (local_78 < param_2[1] + param_2[3])))) {
      dfb_layer_context_unlock(param_1);
      return 0x192fa3b0;
    }
    local_5c = *param_2;
    local_58 = param_2[1];
    local_54 = param_2[2];
    local_50 = param_2[3];
    piVar2 = (int *)dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
    if ((*(int *)(*piVar2 + 8) << 10 < 0) || ((local_44 == local_54 && (local_40 == local_50)))) {
      uVar3 = 0x100;
    }
    else {
      uVar3 = 0x300;
      local_44 = local_54;
      local_40 = local_50;
    }
    uVar3 = FUN_000511b4(param_1,&local_7c,uVar3);
  }
  dfb_layer_context_unlock(param_1);
  return uVar3;
}
