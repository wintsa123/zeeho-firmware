// 功能：实现 AvrcpCreateImage：初始化、分配或创建对象并建立所需关联；调用 memset、time、localtime、ap_get_image_path、snprintf，使用字符串 "%s/id3cover%s"，并访问全局量 DAT_0046d594，根据条件分支处理。
// 名称：AvrcpCreateImage
// 地址：0x10ba6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AvrcpCreateImage(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  char *param3;
  undefined4 uVar2;
  char *param4;
  time_t tStack_134;
  undefined4 local_130 [3];
  char acStack_124 [256];
  int local_24;

  local_24 = __stack_chk_guard;
  memset(acStack_124,0,0x100);
  bVar1 = *(byte *)(param_1 + 0xc);
  local_130[0] = DAT_0046d594;
  local_130[1] = DAT_0046d598;
  local_130[2] = DAT_0046d59c;
  time(&tStack_134);
  localtime(&tStack_134);
  param3 = (char *)ap_get_image_path();
  if (param_3 < 4) {
    param4 = (char *)local_130[param_3];
  }
  else {
    param4 = "";
  }
  snprintf(acStack_124,0x100,"%s/id3cover%s",param3,param4);
  uVar2 = CsrBtFopenByMode(acStack_124,&DAT_00300144,0x1ff);
  memcpy((void *)((uint)bVar1 * 0xac + param_1 + 0x40),acStack_124,100);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
