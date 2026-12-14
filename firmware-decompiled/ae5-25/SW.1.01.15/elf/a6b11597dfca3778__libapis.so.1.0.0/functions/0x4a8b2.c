// 功能：结束壁纸文件写入：关闭 this+0x130 处的 FILE 流并清零指针。
// 名称：endWallpaperByIndex
// 地址：0x4a8b2
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::endWallpaperByIndex() */

void __thiscall apis::socket_l::CmdSocketClient::endWallpaperByIndex(CmdSocketClient *this)

{
  if (*(FILE **)(this + 0x130) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 0x130));
    *(undefined4 *)(this + 0x130) = 0;
  }
  return;
}
