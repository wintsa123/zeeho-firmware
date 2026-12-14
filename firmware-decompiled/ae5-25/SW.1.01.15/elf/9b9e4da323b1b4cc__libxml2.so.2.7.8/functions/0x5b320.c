// 功能：实现 xmlXPathContextSetCache：设置、写入或发送数据；调用 FUN_00059a38、FUN_00059b1a，使用字符串 "creating object cache "，并访问全局量 LAB_0005b352，根据条件分支处理。
// 名称：xmlXPathContextSetCache
// 地址：0x5b320
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathContextSetCache(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
LAB_0005b352:
    uVar3 = 0xffffffff;
  }
  else {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 200) != 0) {
        FUN_00059a38();
        *(undefined4 *)(param_1 + 200) = 0;
        return 0;
      }
    }
    else {
      if (*(int *)(param_1 + 200) == 0) {
        puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
        if (puVar1 == (undefined4 *)0x0) {
          FUN_00059b1a("creating object cache\n");
          *(undefined4 *)(param_1 + 200) = 0;
          goto LAB_0005b352;
        }
        *puVar1 = 0;
        puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar1[4] = 0;
        puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar1[5] = 100;
        puVar1[6] = 100;
        puVar1[7] = 100;
        puVar1[8] = 100;
        puVar1[9] = 100;
        *(undefined4 **)(param_1 + 200) = puVar1;
      }
      if (param_4 == 0) {
        iVar2 = *(int *)(param_1 + 200);
        if (param_3 < 0) {
          param_3 = 100;
        }
        *(int *)(iVar2 + 0x14) = param_3;
        *(int *)(iVar2 + 0x18) = param_3;
        *(int *)(iVar2 + 0x1c) = param_3;
        *(int *)(iVar2 + 0x20) = param_3;
        *(int *)(iVar2 + 0x24) = param_3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
