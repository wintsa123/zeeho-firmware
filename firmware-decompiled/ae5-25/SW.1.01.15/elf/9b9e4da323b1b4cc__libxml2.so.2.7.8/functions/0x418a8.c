// 功能：实现 xmlNodeListGetRawString：查询、读取或获取所需数据；调用 xmlEncodeSpecialChars、xmlStrcat、xmlGetDocEntity、xmlStrncat，操作全局量 LAB_000418e6、LAB_000418d6，根据条件分支处理，包含循环遍历。
// 名称：xmlNodeListGetRawString
// 地址：0x418a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNodeListGetRawString(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_2c;
  int iStack_28;

  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = 0;
    uVar4 = param_1;
    local_2c = param_2;
    iStack_28 = param_3;
    do {
      if (*(int *)(param_2 + 4) - 3U < 2) {
        uVar2 = *(undefined4 *)(param_2 + 0x28);
        if (param_3 == 0) {
          iVar1 = xmlEncodeSpecialChars(param_1,uVar2);
LAB_000418e6:
          if (iVar1 != 0) {
            uVar3 = xmlStrcat(uVar3,iVar1);
            (*xmlFree)(iVar1);
          }
        }
        else {
LAB_000418d6:
          uVar3 = xmlStrcat(uVar3,uVar2);
        }
      }
      else if (*(int *)(param_2 + 4) == 5) {
        if (param_3 != 0) {
          iVar1 = xmlGetDocEntity(param_1,*(undefined4 *)(param_2 + 8));
          if (iVar1 != 0) {
            iVar1 = xmlNodeListGetRawString(param_1,*(undefined4 *)(iVar1 + 0xc),1);
            goto LAB_000418e6;
          }
          uVar2 = *(undefined4 *)(param_2 + 0x28);
          goto LAB_000418d6;
        }
        local_2c._0_2_ = 0x26;
        uVar3 = xmlStrncat(uVar3,&local_2c,1,5,uVar4);
        uVar3 = xmlStrcat(uVar3,*(undefined4 *)(param_2 + 8));
        local_2c = CONCAT22(local_2c._2_2_,0x3b);
        uVar3 = xmlStrncat(uVar3,&local_2c,1);
      }
      param_2 = *(int *)(param_2 + 0x18);
    } while (param_2 != 0);
  }
  return uVar3;
}
