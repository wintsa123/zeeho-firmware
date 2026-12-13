// 功能：功能未能确认；可见对 mutex_lock、printk 的调用。
// 名称：dlMalloc_Usable_Size
// 地址：0xc04157d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dlMalloc_Usable_Size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  bool bVar5;

  uVar4 = 0;
  mutex_lock(&DAT_c08056f8);
  if ((undefined4 **)DAT_c0805704 != &DAT_c0805704) {
    bVar1 = false;
    puVar2 = DAT_c0805704;
    puVar3 = (undefined4 *)*DAT_c0805704;
    do {
      while( true ) {
        if (puVar2[2] != param_1) break;
        if (bVar1) {
          printk(&DAT_c074a838,"dlMalloc_Usable_Size",param_1,puVar2[2],param_4);
        }
        bVar5 = (undefined4 **)puVar3 == &DAT_c0805704;
        uVar4 = puVar2[4];
        bVar1 = true;
        puVar2 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
        if (bVar5) goto LAB_c0415826;
      }
      bVar5 = (undefined4 **)puVar3 != &DAT_c0805704;
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar5);
  }
LAB_c0415826:
  mutex_unlock(&DAT_c08056f8);
  return uVar4;
}
