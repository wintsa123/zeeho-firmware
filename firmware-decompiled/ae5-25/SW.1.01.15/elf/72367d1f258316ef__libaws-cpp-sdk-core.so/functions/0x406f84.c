// 功能：收集加载器哈希表中所有标记为推荐（recommended）的平台信息，组成 array_list 返回。
// 名称：aws_s3_get_recommended_platforms
// 地址：0x406f84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_s3_get_recommended_platforms(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 auStack_4c [8];
  int local_44;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int local_14;

  aws_mutex_lock(param_2 + 0xf);
  FUN_00406058(&local_28,*param_2,5,8);
  aws_hash_iter_begin(auStack_4c,param_2 + 0xe);
  while (cVar1 = aws_hash_iter_done(auStack_4c), cVar1 != '\x01') {
    local_14 = local_44;
    if (*(char *)(local_44 + 0x18) != '\0') {
      FUN_00406276(&local_28,local_44);
    }
    aws_hash_iter_next(auStack_4c);
  }
  aws_mutex_unlock(param_2 + 0xf);
  *param_1 = local_28;
  param_1[1] = uStack_24;
  param_1[2] = uStack_20;
  param_1[3] = uStack_1c;
  param_1[4] = local_18;
  return param_1;
}
