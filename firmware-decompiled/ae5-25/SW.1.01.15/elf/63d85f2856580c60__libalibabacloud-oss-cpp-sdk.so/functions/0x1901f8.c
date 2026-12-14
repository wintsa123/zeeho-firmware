// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_00196efa、FUN_00193364，根据条件分支处理，返回处理结果。
// 名称：FUN_001901f8
// 地址：0x1901f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001901f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  shared_ptr *psVar3;
  string *psVar4;
  type *ptVar5;
  GetVodPlaylistResult aGStack_e4 [8];
  string asStack_dc [48];
  undefined1 auStack_ac [164];

  FUN_00189188(auStack_ac,param_2,param_3,0);
  iVar1 = FUN_0019334c(auStack_ac);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_ac);
    FUN_00196efa(param_1,uVar2);
  }
  else {
    uVar2 = FUN_00193364(auStack_ac);
    psVar3 = (shared_ptr *)FUN_00191992(uVar2);
    AlibabaCloud::OSS::GetVodPlaylistResult::GetVodPlaylistResult(aGStack_e4,psVar3);
    uVar2 = FUN_00193364(auStack_ac);
    psVar4 = (string *)FUN_0019197a(uVar2);
    std::__cxx11::string::operator=(asStack_dc,psVar4);
    ptVar5 = std::move<AlibabaCloud::OSS::GetVodPlaylistResult&>(aGStack_e4);
    FUN_00196ec0(param_1,ptVar5);
    AlibabaCloud::OSS::GetVodPlaylistResult::~GetVodPlaylistResult(aGStack_e4);
  }
  FUN_00192780(auStack_ac);
  return param_1;
}
