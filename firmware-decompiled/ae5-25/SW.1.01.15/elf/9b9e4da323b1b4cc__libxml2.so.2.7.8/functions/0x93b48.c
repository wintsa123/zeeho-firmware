// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlUnlinkNode、xmlFreeNode、xmlGetProp、FUN_000934f0，使用字符串 "start"，并访问全局量 LAB_00093bae，根据条件分支处理。
// 名称：FUN_00093b48
// 地址：0x93b48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00093b48(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  do {
    if (param_2 == 0) {
      return uVar4;
    }
    iVar2 = *(int *)(param_2 + 0x18);
    if (param_3 == 0) {
      if (*(int *)(param_2 + 0x24) != 0) {
        iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"start");
        if ((iVar1 == 0) ||
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) {
LAB_00093bae:
          if ((((*(int *)(param_2 + 0x24) != 0) &&
               (((iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"include"), iVar1 != 0 &&
                 (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                      "http://relaxng.org/ns/structure/1.0"), iVar1 != 0)) &&
                (iVar1 = *(int *)(param_2 + 0x34), iVar1 != 0)))) &&
              (((*(int *)(iVar1 + 8) != 0 &&
                (iVar3 = *(int *)(*(int *)(iVar1 + 8) + 0xc), iVar3 != 0)) &&
               (iVar3 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"grammar"), iVar3 != 0)))) &&
             (iVar1 = FUN_00093b48(param_1,*(undefined4 *)
                                            (*(int *)(*(int *)(iVar1 + 8) + 0xc) + 0xc),param_3),
             iVar1 == 1)) {
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 1;
          xmlUnlinkNode(param_2);
          xmlFreeNode(param_2);
        }
      }
    }
    else if (*(int *)(param_2 + 0x24) != 0) {
      iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"define");
      if ((iVar1 == 0) ||
         (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar1 == 0))
      goto LAB_00093bae;
      iVar1 = xmlGetProp(param_2,"name");
      FUN_000934f0();
      if (iVar1 != 0) {
        iVar3 = xmlStrEqual(param_3,iVar1);
        if (iVar3 != 0) {
          uVar4 = 1;
          xmlUnlinkNode(param_2);
          xmlFreeNode(param_2);
        }
        (*xmlFree)(iVar1);
      }
    }
    param_2 = iVar2;
  } while( true );
}
