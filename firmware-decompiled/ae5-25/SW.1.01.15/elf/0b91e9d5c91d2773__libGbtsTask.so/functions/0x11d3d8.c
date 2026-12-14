// 功能：实现 a2dp_get_playing_addr：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s,av stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：a2dp_get_playing_addr
// 地址：0x11d3d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_get_playing_addr(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (Av2Instance == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s,av stack not start","a2dp_get_playing_addr");
      iVar3 = 0;
      goto LAB_0011d40c;
    }
  }
  else {
    uVar2 = (uint)*(byte *)(Av2Instance + 0x11);
    if ((uVar2 < 3) && (*(char *)(uVar2 * 0x30 + Av2Instance + 0x25) == '\x03')) {
      iVar3 = Av2Instance + (uVar2 + 0x22) * 8;
      goto LAB_0011d40c;
    }
  }
  iVar3 = 0;
LAB_0011d40c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
