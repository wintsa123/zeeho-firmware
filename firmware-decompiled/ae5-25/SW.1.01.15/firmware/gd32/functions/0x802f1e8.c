// 功能：检查 CAN 模块和通道 0 的模式请求，将模式编号转换为底层状态并调用 0x80335a0，非法请求返回 2。
// 名称：FUN_0802f1e8
// 地址：0x802f1e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802f1e8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;

  if (DAT_20006bfc != '\x01') {
    return 2;
  }
  if (param_1 == 0) {
    if ((param_2 - 1U & 0xff) < 3) {
      if (param_2 == 2) {
        cVar3 = '\0';
      }
      else if (param_2 == 3) {
        cVar3 = '\x02';
      }
      else {
        if (param_2 != 1) {
          return 2;
        }
        cVar3 = DAT_20006bfd;
        if (DAT_20006bfd != '\x03') {
          cVar3 = '\x01';
        }
      }
      iVar1 = FUN_080335a0(0,cVar3);
      if (iVar1 == 1) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
