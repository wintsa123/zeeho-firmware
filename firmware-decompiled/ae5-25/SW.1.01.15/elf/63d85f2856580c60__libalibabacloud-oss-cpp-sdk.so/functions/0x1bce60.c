// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bbf30、__assert_fail、memcmp、FUN_001c505e、FUN_001c5098，使用字符串 "this_str && other_str"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001bce60
// 地址：0x1bce60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bce60(double *param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  void *local_28;
  void *local_24;
  size_t local_20;
  size_t local_1c [2];
  uint local_14;

  local_14 = (uint)*(byte *)(param_2 + 1);
  if (local_14 == *(byte *)(param_1 + 1)) {
    switch(*(char *)(param_1 + 1)) {
    case '\0':
      bVar3 = true;
      break;
    case '\x01':
      bVar3 = *(int *)((int)param_1 + 4) == *(int *)((int)param_2 + 4) &&
              *(int *)param_1 == *(int *)param_2;
      break;
    case '\x02':
      bVar3 = *(int *)((int)param_1 + 4) == *(int *)((int)param_2 + 4) &&
              *(int *)param_1 == *(int *)param_2;
      break;
    case '\x03':
      bVar3 = *param_1 == *param_2;
      break;
    case '\x04':
      if ((*(int *)param_1 == 0) || (*(int *)param_2 == 0)) {
        bVar3 = *(int *)param_1 == *(int *)param_2;
      }
      else {
        FUN_001bbf30((*(byte *)((int)param_1 + 9) & 1) != 0,*(int *)param_1,local_1c,&local_24);
        FUN_001bbf30((*(byte *)((int)param_2 + 9) & 1) != 0,*(int *)param_2,&local_20,&local_28);
        if (local_1c[0] == local_20) {
          if ((local_24 == (void *)0x0) || (local_28 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("this_str && other_str",
                          "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp"
                          ,0xc52,
                          "bool AlibabaCloud::OSS::Json::Value::operator==(const AlibabaCloud::OSS::Json::Value&) const"
                         );
          }
          iVar1 = memcmp(local_24,local_28,local_1c[0]);
          bVar3 = iVar1 == 0;
        }
        else {
          bVar3 = false;
        }
      }
      break;
    case '\x05':
      bVar3 = *(char *)param_1 == *(char *)param_2;
      break;
    case '\x06':
    case '\a':
      iVar1 = FUN_001c505e(*(int *)param_1);
      iVar2 = FUN_001c505e(*(int *)param_2);
      if ((iVar1 == iVar2) && (iVar1 = FUN_001c5098(*(int *)param_1,*(int *)param_2), iVar1 != 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      break;
    default:
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xc5b,
                    "bool AlibabaCloud::OSS::Json::Value::operator==(const AlibabaCloud::OSS::Json::Value&) const"
                   );
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}
