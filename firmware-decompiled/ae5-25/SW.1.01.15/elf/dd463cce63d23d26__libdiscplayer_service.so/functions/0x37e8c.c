// 功能：功能未能确认；可见对 system 的调用。
// 名称：DataDiscUmount
// 地址：0x37e8c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DataDiscUmount() */

undefined4 spdiscplayer::DiscPlayer::DataDiscUmount(void)

{
  system("killall udf-fuse");
  system("killall iso-fuse");
  system("rm -rf /media/cdrom");
  return 0;
}
