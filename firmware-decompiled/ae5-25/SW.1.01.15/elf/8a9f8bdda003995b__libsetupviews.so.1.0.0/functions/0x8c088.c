// 功能：SetupUsbTest：读取 BtnClicked。
// 名称：readBtnClicked
// 地址：0x8c088
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::readBtnClicked() */

void SetupUsbTest::readBtnClicked(void)

{
  SetupUsbTest *in_r0;
  uint uVar1;
  uint in_r1;
  uint local_c;

  local_c = in_r1;
  readParameter(in_r0);
  if (*(int *)(in_r0 + 0x34) == 0) {
    uVar1 = 0x9c000190;
  }
  else if (*(int *)(in_r0 + 0x34) == 1) {
    uVar1 = *(int *)(in_r0 + 0x28) * 0x80 + 0x9c004a9c;
  }
  else {
    uVar1 = 0x9c004a90;
  }
  devmem_main(uVar1 & 0xfffff000,uVar1 & 0xfff,'\0',&local_c);
  if (*(int *)(in_r0 + 0x34) == 0) {
    local_c = local_c >> ((*(uint *)(in_r0 + 0x28) & 0x1f) << 3) & 0xff;
  }
  else if (*(int *)(in_r0 + 0x34) != 1) goto LAB_0008c0c4;
  *(uint *)(in_r0 + 0x38) = local_c;
LAB_0008c0c4:
  refreshUphy(in_r0);
  return;
}
