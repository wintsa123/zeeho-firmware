// 功能：实现 quitRV：处理相关业务逻辑；调用 CarbitECSDK::RVMirror::quitRV、FUN_000f7d14、runRvCmd、operator_delete，操作全局量 DAT_002a4300、DAT_002a4305，根据条件分支处理，返回处理结果。
// 名称：quitRV
// 地址：0xf8748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::quitRV() */

void __thiscall CarbitECSDK::RVMirror::quitRV(RVMirror *this)

{
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [20];

  local_48[0] = auStack_40;
  FUN_000f7d14(local_48,&DAT_002a4300,&DAT_002a4305);
  uStack_2c = 0;
  local_28[0] = 0;
  local_30 = local_28;
  runRvCmd((string *)this,(string *)local_48);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  return;
}
