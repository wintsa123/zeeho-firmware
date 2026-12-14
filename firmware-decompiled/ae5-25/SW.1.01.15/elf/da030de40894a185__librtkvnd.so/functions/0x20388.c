// 功能：实现 rtk_notify_profileinfo_to_fw：处理相关业务逻辑；调用 malloc、bw_debug、FUN_0001f620、rtk_vendor_cmd_to_fw、free，使用字符串 "rtk_notify_profileinfo_to_fw: alloc error"，根据条件分支处理，包含循环遍历。
// 名称：rtk_notify_profileinfo_to_fw
// 地址：0x20388
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_notify_profileinfo_to_fw(void)

{
  byte bVar1;
  undefined1 *__ptr;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  size_t __size;
  undefined1 *puVar6;
  undefined1 *puVar7;

  if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar2 = (undefined4 *)rtk_prof._0_4_;
    puVar3 = *(undefined4 **)rtk_prof._0_4_;
    while( true ) {
      if (*(short *)(puVar2 + 10) != 0) {
        uVar5 = uVar5 + 1 & 0xff;
      }
      if (puVar3 == (undefined4 *)rtk_prof) break;
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  if (fc1b_4_coex == '\0') {
    __size = uVar5 * 3 + 2;
  }
  else {
    __size = uVar5 * 6 + 1;
  }
  __ptr = malloc(__size);
  if (__ptr == (undefined1 *)0x0) {
    bw_debug(stdout,"rtk_notify_profileinfo_to_fw: alloc error");
    return;
  }
  FUN_0001f620("rtk_notify_profileinfo_to_fw, BufferSize is %x",__size);
  puVar7 = __ptr + 1;
  *__ptr = (char)uVar5;
  FUN_0001f620("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
  rtk_prof._162_2_ = 0;
  if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
    puVar2 = *(undefined4 **)rtk_prof._0_4_;
    puVar3 = (undefined4 *)rtk_prof._0_4_;
    while( true ) {
      puVar4 = puVar2;
      if (*(short *)(puVar3 + 10) != 0) {
        puVar6 = puVar7 + 3;
        bVar1 = *(byte *)((int)puVar3 + 0x2a);
        *puVar7 = (char)*(undefined2 *)(puVar3 + 2);
        rtk_prof._162_2_ = (ushort)bVar1 | rtk_prof._162_2_;
        puVar7[1] = (char)((ushort)*(undefined2 *)(puVar3 + 2) >> 8);
        FUN_0001f620("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar3 + 2));
        if (fc1b_4_coex == '\0') {
          puVar7[2] = (char)*(undefined2 *)(puVar3 + 10);
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x",
                       *(undefined2 *)(puVar3 + 10));
        }
        else {
          puVar7[2] = (char)*(undefined2 *)(puVar3 + 10);
          puVar7[3] = (char)((ushort)*(undefined2 *)(puVar3 + 10) >> 8);
          puVar7[4] = (char)*(undefined2 *)((int)puVar3 + 0x2a);
          puVar7[5] = (char)((ushort)*(undefined2 *)((int)puVar3 + 0x2a) >> 8);
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x profile_status is 0x%x"
                       ,*(undefined2 *)(puVar3 + 10),*(undefined2 *)((int)puVar3 + 0x2a));
          puVar6 = puVar7 + 6;
        }
        uVar5 = uVar5 - 1 & 0xff;
        puVar7 = puVar6;
      }
      if ((uVar5 == 0) || (puVar4 == (undefined4 *)rtk_prof)) break;
      puVar2 = (undefined4 *)*puVar4;
      puVar3 = puVar4;
    }
  }
  if (fc1b_4_coex == '\0') {
    *puVar7 = rtk_prof[0xa2];
    FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_status is %x");
    rtk_vendor_cmd_to_fw(0xfc19,__size & 0xff,__ptr,0);
  }
  else {
    rtk_vendor_cmd_to_fw(0xfc1b,__size & 0xff,__ptr,0);
  }
  free(__ptr);
  return;
}
