// 功能：实现 ENGINE_cmd_is_executable：检查条件或比较数据并返回判断结果；调用 ENGINE_ctrl、ERR_put_error，使用字符串 "crypto/engine/eng_ctrl.c"，根据条件分支处理，返回处理结果。
// 名称：ENGINE_cmd_is_executable
// 地址：0xf9998
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_cmd_is_executable(ENGINE *e,int cmd)

{
  uint uVar1;

  uVar1 = ENGINE_ctrl(e,0x12,cmd,(void *)0x0,(f *)0x0);
  if ((int)uVar1 < 0) {
    ERR_put_error(0x26,0xaa,0x8a,"crypto/engine/eng_ctrl.c",0xb6);
    return 0;
  }
  return (uint)((uVar1 & 7) != 0);
}
