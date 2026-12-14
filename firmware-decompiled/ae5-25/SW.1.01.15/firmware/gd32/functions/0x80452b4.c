// 功能：配置就绪后将音量和报警、启动、关机等音频选项同步到播放模块。
// 名称：FUN_080452b4
// 地址：0x80452b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080452b4(void)

{
  int iVar1;

  iVar1 = FUN_08021868();
  if (iVar1 != 0) {
    FUN_08023388();
    FUN_08030bd4();
    FUN_08022420();
    FUN_08030acc();
    FUN_08030ad8(1);
    FUN_08030ae4(1);
    FUN_08030af0(1);
    FUN_08030afc(1);
    FUN_08030b08(1);
    FUN_08030b14(4);
    FUN_0802291c();
    FUN_08030b20();
    FUN_0802289c();
    FUN_08030b5c();
    FUN_0802299c();
    FUN_08030b98();
  }
  return;
}
