// 功能：实现 dfb_layer_context_set_screenrectangle：设置、写入或发送数据；调用 dfb_layer_context_lock、memcpy、FUN_000511b4、dfb_layer_context_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_screenrectangle
// 地址：0x51a00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_set_screenrectangle(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_7c [48];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  memcpy(auStack_7c,(void *)(param_1 + 0x110),100);
  local_4c = *param_2;
  uStack_48 = param_2[1];
  uStack_44 = param_2[2];
  uStack_40 = param_2[3];
  iVar1 = FUN_000511b4(param_1,auStack_7c,0x200);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x184) = local_4c;
    *(undefined4 *)(param_1 + 0x188) = uStack_48;
    *(undefined4 *)(param_1 + 0x18c) = uStack_44;
    *(undefined4 *)(param_1 + 400) = uStack_40;
    *(undefined4 *)(param_1 + 0x194) = 3;
  }
  dfb_layer_context_unlock(param_1);
  return iVar1;
}
